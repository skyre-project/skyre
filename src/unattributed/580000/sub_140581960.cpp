// name: GlobalNameList::AddUnique  // src: GUESS (confidence: medium) (case-insensitive insert into global name vector)
#include "types/Struct_140581960.h"
#include "types/MemoryManager.h"
#include <string.h>
#include "global_names.h"  // global names

// Opaque_140581960_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140581960_input;

namespace {
// Struct_140581960_newSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140581960_newSlot {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140581960_newSlot) == 0x10, "Struct_140581960_newSlot layout");
}
struct BSStr;
namespace {
struct StrTmp {
    char* p;
    int n;
};
}
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" unsigned long long std_vector_BSString_EmplaceReallocate(void* vec, void* pos, void* out);  // 140581fb0
extern "C" __declspec(dllimport) int _stricmp(const char*, const char*);
extern "C" char DAT_141b58020[];
extern "C" char* DAT_143210e00;
extern "C" char* DAT_143210e08;
extern "C" char* DAT_143210e10;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

// Registers a string in the global name vector if not already present (case-insensitive).
extern "C" void sub_140581960(int argCount /* src: GUESS (medium) */, char*** args /* src: GUESS (medium) */) {
    if (argCount != 3) return;
    Opaque_140581960_input* input = (Opaque_140581960_input*)**args;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (medium)
    char* begin = g_Cleanup_GlobalPairVector_vector;  // src: GUESS (medium)
    Struct_140581960* end = (Struct_140581960*)g_MarketplaceMenu_ctor_pBSStr;  // src: GUESS (medium)
    if (((long long)end - (long long)begin) >> 4) {
        size_t slot = 0;  // src: GUESS (medium)
        do {
            const char* entryStr = *(const char**)(begin + 0x10 * slot);  // src: GUESS (medium)
            const char* entryName = entryStr ? entryStr : (const char*)str_Empty_19;  // src: GUESS (medium)
            if (input) {
                // Case-insensitive duplicate: nothing to add.
                if (!_stricmp(entryName, (char*)input)) return;
                end = (Struct_140581960*)g_MarketplaceMenu_ctor_pBSStr;
                begin = g_Cleanup_GlobalPairVector_vector;
            } else if (!entryStr) {
                return;
            }
            slot = ++idx;
        } while (idx < (unsigned long long)(((long long)end - (long long)begin) >> 4));
    }
    StrTmp s;  // src: GUESS (medium)
    s.p = nullptr;
    s.n = 0;
    BSString_Set_0d710(&s, (char*)input, 0);
    Struct_140581960_newSlot* newSlot = (Struct_140581960_newSlot*)g_MarketplaceMenu_ctor_pBSStr;  // src: GUESS (medium)
    char* added;  // src: GUESS (medium)
    if (g_Cleanup_GlobalPairVector_pBSStr == g_MarketplaceMenu_ctor_pBSStr) {
        std_vector_BSString_EmplaceReallocate(&g_Cleanup_GlobalPairVector_vector, g_MarketplaceMenu_ctor_pBSStr, &s);
        added = s.p;
    } else {
        newSlot->unk00 = nullptr;
        newSlot->unk08 = 0;
        added = s.p;
        char* name = added ? added : str_Empty_19;  // src: GUESS (medium)
        BSString_Set_0d710(newSlot, name, 0);
        g_MarketplaceMenu_ctor_pBSStr += 0x10;
    }
    if (added) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(added, 0);  // MemoryManager::Deallocate
    }
}
