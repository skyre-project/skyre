// name: GFx_DefineFontLoader  // src: SCALEFORM_SDK (same string literals 0.773, 2 matched callees agree; declared void GFx_DefineFontLoader(GFxLoadProcess *,GFxTagInfo const &))
// sub_140e0b610: font-record dispatcher (logs font id, allocates per-tag record via vtable factory, builds it, finalizes).
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_140e0b610_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e0b610_unk18 {
    unsigned char _pad_0[0x10];
    char* loadStates;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140e0b610_x10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e0b610_x10 {
    unsigned char _pad_0[0x48];
    void* fontCompactor;  // 48  src: GUESS (low)
};
}

namespace {
// Struct_140e0b610_task: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e0b610_task {
    unsigned char _pad_0[0x18];
    char* sharedStates;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x18];
    char* loadData;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140e0b610_task) == 0x40, "Struct_140e0b610_task layout");
}

namespace {
// Struct_140e0b610_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e0b610_owner {
    unsigned char _pad_0[0x38];
    char* heap;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x38];
    int unk78;  // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_140e0b610_owner) == 0x80, "Struct_140e0b610_owner layout");
}

namespace {
struct UnusedR9 {};
struct OutBuf {
    unsigned int v14;
    unsigned int pad;
    void** v15;
};
}

extern "C" char DAT_141a3d0a8[];
extern "C" unsigned short GFxLoadProcess_ReadU16(char* self);  // 140d4faa0
extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" char* sub_140e17d70(void*);
extern "C" char* GFxFontDataCompactedGfx_ctor(void*);  // 140e17dd0
extern "C" char* sub_140e17e40(void*);
extern "C" void GFxFontData_Read(char*, char*, int*, UnusedR9);  // 140e1b3a0
extern "C" long long GFxFontDataCompactedGfx_Read(char*, char*, int*, UnusedR9);  // 140e1c390
extern "C" void GFxFontDataCompactedSwf_Read(char*, char*, int*);  // 140e1c5b0
extern "C" unsigned int* GFxLoadProcess_AddFontDataResource(char* self, unsigned int* handleOut, unsigned int* rid, char* pfontData);  // 140df82c0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250

extern "C" void sub_140e0b610(char* p /* name src: FO4_PDB */, int* tagInfo /* name src: FO4_PDB */) {
    char* const task = p;  // src: GUESS (medium)
    unsigned int key = GFxLoadProcess_ReadU16(p);  // src: GUESS (medium)
    GFxLogBase_LogParse_2b8b0(p + 0x20, str_FontId, key);
    Struct_140e0b610_owner* owner = (Struct_140e0b610_owner*)(((Struct_140e0b610_task*)task)->loadData);  // src: GUESS (medium)
    char* record = 0;  // src: GUESS (medium)
    bool hasFlag = false;  // src: GUESS (medium)
    char* flagRec = 0;  // src: GUESS (medium)
    if (owner->unk78)
        flagRec = (char*)&owner->unk78;
    if (flagRec)
        hasFlag = (flagRec[0x1c] & 0x10) != 0;
    int kind = *tagInfo;  // src: GUESS (low)
    // Tag kinds pick the record type; each has its own allocation size (0x98 / 0xA8 / 0x70).
    if (kind == 0x3ed) {
        char* factory = owner->heap;  // src: GUESS (medium)
        void* alloc = (*(void* (**)(void*, unsigned int, void*))(*(char**)factory + 0x50))(factory, 0x98u, nullptr);  // src: GUESS (medium)
        if (alloc)
            record = GFxFontDataCompactedGfx_ctor(alloc);
        GFxFontDataCompactedGfx_Read(record, p, tagInfo, UnusedR9());
    } else if ((kind == 0x30 || kind == 0x4B) && !hasFlag && ((Struct_140e0b610_x10*)(((Struct_140e0b610_unk18*)(((Struct_140e0b610_task*)task)->sharedStates))->loadStates))->fontCompactor) {
        char* factory = owner->heap;  // src: GUESS (medium)
        void* alloc = (*(void* (**)(void*, unsigned int, void*))(*(char**)factory + 0x50))(factory, 0xA8u, nullptr);  // src: GUESS (medium)
        if (alloc)
            record = sub_140e17e40(alloc);
        GFxFontDataCompactedSwf_Read(record, p, tagInfo);
    } else {
        char* factory = owner->heap;  // src: GUESS (medium)
        void* alloc = (*(void* (**)(void*, unsigned int, void*))(*(char**)factory + 0x50))(factory, 0x70u, nullptr);  // src: GUESS (medium)
        if (alloc)
            record = sub_140e17d70(alloc);
        GFxFontData_Read(record, p, tagInfo, UnusedR9());
    }
    unsigned int key2 = key;  // src: GUESS (low)
    OutBuf out;
    GFxLoadProcess_AddFontDataResource(p, &out.v14, &key2, record);
    if (!out.v14 && out.v15)
        GFxResource_Release_07fb0(out.v15);
    if (record)
        RefCountImpl_Release(record);
}
