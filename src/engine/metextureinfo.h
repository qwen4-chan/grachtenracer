#ifndef METEXTUREINFO_H
#define METEXTUREINFO_H

#include <afx.h>
#include <map>

#include "decomp.h"

// What the texture cache (around 0x0046ea20) knows about one texture.
// 0x0046eca0 reads it from a stream. The struct name and all member names are
// guesses.
struct METextureInfo { // SIZE 0x1c
    METextureInfo(); // 0x0046f0d0, name guessed
    METextureInfo(const METextureInfo& p_info); // 0x004704b0, name guessed
    METextureInfo& operator=(const METextureInfo& p_info); // 0x004715f0, name guessed

    int GetMipCount() const;               // name guessed
    int GetMipWidth(int p_level) const;    // name guessed
    int GetMipHeight(int p_level) const;   // name guessed

    CString m_name;       // 0x00, name guessed
    undefined4 m_unk0x04; // 0x04
    int m_width;          // 0x08, name guessed
    int m_height;         // 0x0c, name guessed
    undefined4 m_unk0x10; // 0x10
    undefined4 m_unk0x14; // 0x14
    undefined4 m_unk0x18; // 0x18
};

// The texture cache (g_textureCache, 0x00522810): what it knows about each
// texture, by name. 0x0046ed10 reads it from a stream. The class name and all
// member names are guesses.
class METextureCache { // SIZE 0x20
public:
    METextureCache(); // 0x0046eb80
    // 0x0046ed10, not decompiled yet. CGrachtenApp's start-up 0x00405030
    // calls it on g_textureCache with two pointers; the header comment above
    // says it reads a texture from a stream. name guessed
    void FUN_0046ed10(void* p_unk0, void* p_unk1); // 0x0046ed10

    CString m_unk0x00; // 0x00
    CString m_unk0x04; // 0x04
    CString m_unk0x08; // 0x08
    std::map<CString, METextureInfo> m_textures; // 0x0c, name guessed
};

extern METextureCache g_textureCache; // name guessed

// The members of the cache's map that its destructor calls. names guessed

// erase(iterator)
// TEMPLATE: GRACHTEN 0x00470be0
// ?erase@?$_Tree@VCString@@U?$pair@$$CBVCString@@UMETextureInfo@@@std@@U_Kfn@?$map@VCString@@UMETextureInfo@@U?$less@VCString@@@std@@V?$allocator@UMETextureInfo@@@4@@3@U?$less@VCString@@@3@V?$allocator@UMETextureInfo@@@3@@std@@QAE?AViterator@12@V312@@Z

// _Erase
// TEMPLATE: GRACHTEN 0x00470fc0
// ?_Erase@?$_Tree@VCString@@U?$pair@$$CBVCString@@UMETextureInfo@@@std@@U_Kfn@?$map@VCString@@UMETextureInfo@@U?$less@VCString@@@std@@V?$allocator@UMETextureInfo@@@4@@3@U?$less@VCString@@@3@V?$allocator@UMETextureInfo@@@3@@std@@IAEXPAU_Node@12@@Z

// const_iterator::_Inc
// TEMPLATE: GRACHTEN 0x00470960
// ?_Inc@const_iterator@?$_Tree@VCString@@U?$pair@$$CBVCString@@UMETextureInfo@@@std@@U_Kfn@?$map@VCString@@UMETextureInfo@@U?$less@VCString@@@std@@V?$allocator@UMETextureInfo@@@4@@3@U?$less@VCString@@@3@V?$allocator@UMETextureInfo@@@3@@std@@QAEXXZ

// const_iterator::_Dec
// TEMPLATE: GRACHTEN 0x004716c0
// ?_Dec@const_iterator@?$_Tree@VCString@@U?$pair@$$CBVCString@@UMETextureInfo@@@std@@U_Kfn@?$map@VCString@@UMETextureInfo@@U?$less@VCString@@@std@@V?$allocator@UMETextureInfo@@@4@@3@U?$less@VCString@@@3@V?$allocator@UMETextureInfo@@@3@@std@@QAEXXZ

// the value's scalar deleting destructor
// TEMPLATE: GRACHTEN 0x00471960
// ??_G?$pair@$$CBVCString@@UMETextureInfo@@@std@@QAEPAXI@Z

// the value's destructor
// TEMPLATE: GRACHTEN 0x0046f150
// ??1?$pair@$$CBVCString@@UMETextureInfo@@@std@@QAE@XZ

// The size of the texture cache's list of these. The exe keeps it out of
// line (0x00471720, called by the insert at 0x004709b0); the holder in
// metextureinfo.cpp keeps the copy in our build. names guessed
// TEMPLATE: GRACHTEN 0x00471720
// std::vector<METextureInfo,std::allocator<METextureInfo> >::size

// The list's destructor: the exe keeps it out of line (its EH cleanup thunks
// jump to it) and nothing decompiled calls it yet; the holder in
// metextureinfo.cpp keeps the copy in our build. name guessed
// TEMPLATE: GRACHTEN 0x00470470
// ??1?$vector@UMETextureInfo@@V?$allocator@UMETextureInfo@@@std@@@std@@QAE@XZ

// The cache's insert, its erase and the helpers they call; see the holder
// at the end of metextureinfo.cpp. names guessed
// TEMPLATE: GRACHTEN 0x004709b0
// ?insert@?$vector@UMETextureInfo@@V?$allocator@UMETextureInfo@@@std@@@std@@QAEPAUMETextureInfo@@PAU3@ABU3@@Z

// TEMPLATE: GRACHTEN 0x00471980
// ?erase@?$vector@UMETextureInfo@@V?$allocator@UMETextureInfo@@@std@@@std@@QAEPAUMETextureInfo@@PAU3@0@Z

// The map's _Consval keeps the value's construction out of line (0x00471870,
// called by the _Insert at 0x00471000); nothing decompiled calls it yet.
// name guessed
// TEMPLATE: GRACHTEN 0x00471870
// ?_Construct@std@@YAXPAU?$pair@$$CBVCString@@UMETextureInfo@@@1@ABU21@@Z

// TEMPLATE: GRACHTEN 0x00470bb0
// ?_Destroy@?$vector@UMETextureInfo@@V?$allocator@UMETextureInfo@@@std@@@std@@IAEXPAUMETextureInfo@@0@Z

// TEMPLATE: GRACHTEN 0x00471750
// ?_Ucopy@?$vector@UMETextureInfo@@V?$allocator@UMETextureInfo@@@std@@@std@@IAEPAUMETextureInfo@@PBU3@0PAU3@@Z

// TEMPLATE: GRACHTEN 0x00471790
// ?_Ufill@?$vector@UMETextureInfo@@V?$allocator@UMETextureInfo@@@std@@@std@@IAEXPAUMETextureInfo@@IABU3@@Z

// TEMPLATE: GRACHTEN 0x004717c0
// ?fill@std@@YAXPAUMETextureInfo@@0ABU2@@Z

// TEMPLATE: GRACHTEN 0x00471810
// ?copy_backward@std@@YAPAUMETextureInfo@@PAU2@00@Z

// TEMPLATE: GRACHTEN 0x004718f0
// ?_Construct@std@@YAXPAUMETextureInfo@@ABU2@@Z

#endif // METEXTUREINFO_H
