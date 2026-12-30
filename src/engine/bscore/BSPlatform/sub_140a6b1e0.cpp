// name: BSPlatform_InitNamedEntry  // src: GUESS (confidence: low) (looks up a named entry with a "Default" fallback, then fills its string, int, pointer and flag field)
// sub_140a6b1e0: look up a named record (Default fallback), format a string, init fields, return success flag.
#include "types/BSPlatformNamedEntry.h"
#include "types/Struct_140608660.h"
#include <stddef.h>
#include "global_names.h"  // global names
struct BSPlatformNamedEntry;

namespace {
// Struct_140a6b1e0_lookupTbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a6b1e0_lookupTbl {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x18];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a6b1e0_lookupTbl) == 0x30, "Struct_140a6b1e0_lookupTbl layout");
}

namespace {
// Struct_140a6b1e0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a6b1e0_entry {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a6b1e0_entry) == 0x88, "Struct_140a6b1e0_entry layout");
}

namespace {
// Struct_140a6b1e0_cfg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a6b1e0_cfg {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* fallbackName;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140a6b1e0_cfg) == 0x10, "Struct_140a6b1e0_cfg layout");
}
struct BSStr;
struct Rec;
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" int* BSPlatform_ContentId_assign(void* dst, void* src);  // 14058ef50
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" BSPlatformNamedEntry* FindEntryByName_76ee0(const char* name, void* tbl);  // 140a76ee0
extern "C" void BSTArray_BSFixedString_Assign(void* self, void* srcArr);  // 140a77480
extern "C" char DAT_1417f74c0[];
extern "C" char DAT_141b58020[];

namespace {
struct TempGuard {
    char* p;
    TempGuard(char* q) : p(q) {}
    ~TempGuard() { BSPlatform_ContentId_dtor(p); }
};
}

extern "C" bool sub_140a6b1e0(
    Struct_140a6b1e0_lookupTbl* lookupTbl /* src: GUESS (low) */,
    Rec* rec /* src: GUESS (low) */,
    Struct_140a6b1e0_cfg* cfg /* src: GUESS (low) */,
    char* str /* src: GUESS (low) */,
    Struct_140608660* owner /* src: GUESS (low) */,
    char* value /* src: GUESS (low) */,
    char flag /* src: GUESS (low) */) {
    bool ok = false;  // src: GUESS (high)
    if (owner->pathCount) {
        // retail: ONE path buffer at rsp+0x50 {char text[0x108]; char* heap +0x108; int len +0x110}; sub_1401c9390
        // fills the text and the trailing string through v17
        struct {
            char v17[264];
            char* v18;
            int v19;
        } pb17;
        char* pathText = pb17.v17;  // src: GUESS (medium)
        char*& pathHeap = pb17.v18;  // src: GUESS (medium)
        int& pathLen = pb17.v19;  // src: GUESS (medium)
        pathHeap = nullptr;
        pathLen = 0;
        char recBuf[40];  // src: GUESS (medium)
        BSString_Format_c9390(pathText, "%s", *(char**)(owner->paths));
        const char* fallbackName = str_Empty_19;  // src: GUESS (medium)
        const char* lookupName = str_Empty_19;  // src: GUESS (medium)
        if (pathHeap)
            lookupName = pathHeap;
        BSPlatformNamedEntry* entry = FindEntryByName_76ee0(lookupName, &lookupTbl->unk10);  // src: GUESS (medium) [retyped entry -> BSPlatformNamedEntry: GUESS (confidence: medium), read off the code]
        if (entry || (entry = FindEntryByName_76ee0(lookupName, &lookupTbl->unk28)) != 0) {
            {
                // copy the record into a temp so the guard can release it
                Rec* recCopy = (Rec*)BSPlatform_ContentId_ContentId_Copy(recBuf, rec);  // src: GUESS (medium)
                TempGuard guard((char*)recCopy);  // src: GUESS (medium)
                BSPlatform_ContentId_assign(&entry->contentID, recCopy);
            }
            BSString_Set_0d710(&entry->unk20, str, 0);
            entry->unk78 = cfg->unk00;
            if (cfg->fallbackName)
                fallbackName = (char*)cfg->fallbackName;
            BSString_Set_0d710(((Struct_140a6b1e0_entry*)entry)->unk80, fallbackName, 0);
            BSTArray_BSFixedString_Assign(entry, owner);
            entry->unk70 = value;
            entry->active = flag;
            ok = true;
        }
    }
    return ok;  // src: GUESS (low)
}
