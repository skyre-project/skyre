// name: AssignStringTakeOwnership  // src: GUESS (confidence: low) (copies *a2 into a1+0x80 string, then frees *a2 via MemoryManager::Deallocate)
// locals: src: GUESS (confidence: medium) (named from their use)
// Sets BSStr at a1+0x80 from *a2 (or default string), then releases *a2 via the MM allocator. Compile -EHs.
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_140136f30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140136f30_a1 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140136f30_a1) == 0x88, "Struct_140136f30_a1 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

extern "C" char sub_140136f30(Struct_140136f30_a1* a1, char** a2) {
    try {
        char* v5 = str_Empty_19;
        char* chars = *a2;
        if (chars)
            v5 = chars;
        char result = (char)BSString_Set_0d710((BSStr*)&a1->unk80, v5, 0);
        char* v7 = *a2;
        if (v7) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(v7, 0);
            *a2 = nullptr;
        }
        return result;
    } catch (...) {
        throw;
    }
}
