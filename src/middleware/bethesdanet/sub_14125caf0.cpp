// name: BSPlatform::LegalDocument::Reset  // src: GUESS (confidence: medium) (Reset a 0x40-byte record (state=-1, mode=5, three BSStr fields cleared, release pending ptr at +0x38 via MM singleton))
// Reset a 0x40-byte record (state=-1, mode=5, three BSStr fields cleared, release pending ptr at +0x38 via MM singleton).
#include "types/MemoryManager.h"
#include "global_names.h"  // global names

namespace {
// Struct_14125caf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125caf0_a1 {
    int unk00;                          // 00
    int unk04;                          // 04
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x10];          // 28  src: SHAPE (embedded object: address only)
    void* buffer;                        // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14125caf0_a1) == 0x40, "Struct_14125caf0_a1 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];
extern "C" int DAT_14369ac98;
extern "C" char DAT_14369a810[];

extern "C" void sub_14125caf0(Struct_14125caf0_a1* self /* src: GUESS (high) */) {
    self->unk00 = -1;
    self->unk04 = 5;
    BSString_Set_0d710((BSStr*)&self->unk08, str_Empty_19, 0);
    BSString_Set_0d710((BSStr*)&self->unk18, str_Empty_19, 0);
    BSString_Set_0d710((BSStr*)&self->unk28, str_Empty_19, 0);
    void* v = self->buffer;
    self->buffer = 0;
    if (v) {
        if (MemoryManager_Instance_uiinitFence != 2)
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(v, 0);
    }
}
