// name: EffectItem::~EffectItem  // src: FO4_PDB (order: between 140147f80 and 1401483b0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 31, here 41)

namespace {
// Struct_140148380_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140148380_a1 {
    unsigned char _pad_0[0x20];
    unsigned char conditions[0x8];      // 20  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: high) (EffectItem::Conditions)
};
static_assert(sizeof(Struct_140148380_a1) == 0x28, "Struct_140148380_a1 layout");
}
extern "C" void TESCondition_ClearAllConditionItems(void* p);  // 1404a6d90
extern "C" void TESCondition_dtor(void** list);  // 1404a6810

// Thunk: forwards (elem+0x20) to sub_1404a6d90, then tail-calls sub_1404a6810 on it.
extern "C" void sub_140148380(Struct_140148380_a1* elem /* src: GUESS (low) */) {
  void** v1 = (void**)&elem->conditions;
  try { TESCondition_ClearAllConditionItems(v1); } catch (...) { throw; }
  return TESCondition_dtor(v1);
}
