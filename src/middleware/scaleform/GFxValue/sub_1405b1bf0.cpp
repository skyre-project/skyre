// name: ModManagerMenu_FillEntries  // src: GUESS (confidence: medium) (goes over the 0x2A8-byte content records and fills a movie object for each)
// sub_1405b1bf0: initializes 0x2a8-byte array elements and sets their GFxValue members
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/Struct_1405b1bf0.h"

namespace {
// Struct_1405b1bf0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405b1bf0_a1 {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1405b1bf0_a1) == 0x18, "Struct_1405b1bf0_a1 layout");
}

namespace {
// Struct_1405b1bf0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405b1bf0_a2 {
    void* objectInterface;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* objectData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405b1bf0_a2) == 0x18, "Struct_1405b1bf0_a2 layout");
}

extern "C" bool ContentMenu_GetMovieMember(char* a1, void* key, char* pval);  // 1405702b0
extern "C" void ModManagerMenu_FillEntry(char* modEntry);  // 1405b1cd0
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

extern "C" void sub_1405b1bf0(Struct_1405b1bf0_a1* list /* src: GUESS (medium) */, Struct_1405b1bf0_a2* movieArray /* src: GUESS (medium) */) {
    unsigned int count = list->count;
    char* cur = count ? (char*)list->entries : nullptr;
    while (true) {
        unsigned int n = list->count;
        char* end = n ? ((char*)list->entries + static_cast<uintptr_t>(n) * 0x2a8) : nullptr;
        if (cur == end)
            break;
        ModManagerMenu_FillEntry(cur);
        GFxVal val;
        void* name = ((Struct_1405b1bf0*)cur)->name;
        if (!name)
            name = str_Empty_19;
        if (ContentMenu_GetMovieMember(g_ContentMenu, name, reinterpret_cast<char*>(&val))) {
            GFxValue_ObjectInterface_PushBack(reinterpret_cast<void**>(movieArray->objectInterface), static_cast<char*>(movieArray->objectData), &val);
        }
        cur += 0x2a8;
    }
}
