// name: EffectSetting::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_14014b100: conditionally release holder at +0x168, clear +0x178, tail-call sub_1404a6d90(this+0x190).
#include "types/EffectSetting.h"
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" long long TESCondition_ClearAllConditionItems(void* p);  // 1404a6d90

extern "C" long long sub_14014b100(EffectSetting* self) {
  if (self->effectSounds.data) {
    BSTArrayHeapAllocator_Deallocate((void**)((char*)&self->effectSounds));
    self->effectSounds.size = 0;
  }
  return TESCondition_ClearAllConditionItems((char*)&self->conditions);
}
