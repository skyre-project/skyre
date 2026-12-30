// name: ConcreteFormFactory<BGSDualCastData,129>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// BGSDualCastData factory: lazy MM init, alloc 0x60, base ctor, set vtable and fields.
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140146a80_v1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140146a80_v1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x12];
    unsigned char formType;                // 1A  src: GUESS (low) (field of BGSDualCastData)
    unsigned char _pad_1B[0x15];
    unsigned long long data;           // 30  src: GUESS (low) (field of BGSDualCastData)
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_140146a80_v1) == 0x60, "Struct_140146a80_v1 layout");
}
extern "C" char DAT_14369ac98[];
extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_1417dfd20[];
extern "C" void* TESBoundObject_ctor(char* self);  // 140276920
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140146a80() {
  try {
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
      MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    char* r = (char*)MemoryManager_Allocate_size_align_aligned((char*)&MemoryManager_Instance_cbuffer, 0x60, 0, false);
    Struct_140146a80_v1* dualCast = (Struct_140146a80_v1*)r;
    if (r) {
      TESBoundObject_ctor(r);
      dualCast->vtbl = (void*)BGSDualCastData_vftable;
      dualCast->data = 0;
      dualCast->unk38 = 0;
      dualCast->unk40 = 0;
      dualCast->unk48 = 0;
      dualCast->unk50 = 0;
      dualCast->unk58 = 0;
      dualCast->formType = 0x81;
      return dualCast;
    }
    return r;
  } catch (...) {
    throw;
  }
}
