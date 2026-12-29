// name: ModManagerMenu_FillEntries  // src: GUESS (confidence: medium) (goes over the 0x2A8-byte content records and fills a movie object for each)
// sub_1405b1bf0: initializes 0x2a8-byte array elements and sets their GFxValue members
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_1405b1bf0.h"

namespace {
// Struct_1405b1bf0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405b1bf0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405b1bf0_a1) == 0x18, "Struct_1405b1bf0_a1 layout");
}

namespace {
// Struct_1405b1bf0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405b1bf0_a2 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1405b1bf0_a2) == 0x18, "Struct_1405b1bf0_a2 layout");
}

extern "C" bool ContentMenu_GetMovieMember(char* a1, void* a2, char* pval);  // 1405702b0
extern "C" void ModManagerMenu_FillEntry(char* a1);  // 1405b1cd0
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0

extern "C" char DAT_141b58020[];
extern "C" char DAT_143211220[];

namespace {
struct GFxVal {
    void* unk00;
    unsigned int type;
    unsigned int pad0c;
    int* data;
    void* unk18;
    void* unk20;

    __forceinline GFxVal() : unk00(nullptr), type(0) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(unk00, reinterpret_cast<char*>(this), data);
        }
    }
};
}

extern "C" void sub_1405b1bf0(Struct_1405b1bf0_a1* a1, Struct_1405b1bf0_a2* a2) {
    unsigned int count = a1->unk10;
    char* cur = count ? (char*)a1->unk00 : nullptr;
    while (true) {
        unsigned int n = a1->unk10;
        char* end = n ? ((char*)a1->unk00 + static_cast<uintptr_t>(n) * 0x2a8) : nullptr;
        if (cur == end)
            break;
        ModManagerMenu_FillEntry(cur);
        GFxVal val;
        void* name = ((Struct_1405b1bf0*)cur)->unkE8;
        if (!name)
            name = str_Empty_19;
        if (ContentMenu_GetMovieMember(g_ContentMenu, name, reinterpret_cast<char*>(&val))) {
            GFxValue_ObjectInterface_PushBack(reinterpret_cast<void**>(a2->unk00), static_cast<char*>(a2->unk10), &val);
        }
        cur += 0x2a8;
    }
}
