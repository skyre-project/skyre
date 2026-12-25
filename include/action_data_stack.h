// action_data_stack.h -- stack TESActionData (BGSActionData : ActionInput) used to fire actions.
#pragma once
extern "C" void* vtbl_1418058f8[];     // TESActionData
extern "C" void* vtbl_1418058c0[];     // BGSActionData
extern "C" void ActionInput_ctor(void*, int, void*, void*, void*);  // 1401f3a20: ActionInput ctor
extern "C" void ActionInput_dtor_f3900(void*);  // 1401f3900: ActionInput dtor
extern "C" void sub_14023fea0(void*);                              // BSFixedString pair ctor
extern "C" void BSFixedString_Release(void*);  // 140eb1100: BSFixedString dtor
namespace {
struct ActionInput {
  void** vptr;
  char raw[0x20];
  __forceinline ActionInput(int a, void* actor, void* action, void* target) { ActionInput_ctor(this, a, actor, action, target); }
  __forceinline ~ActionInput() { ActionInput_dtor_f3900(this); }
};
struct StrPair {
  void* a;
  void* b;
  __forceinline StrPair() { sub_14023fea0(this); }
};
struct ActionData : ActionInput {
  StrPair s;            // +0x28
  char pad0[0x8];
  void* r40;            // +0x40
  void* r48;            // +0x48
  char pad1[0x8];
  unsigned x58;         // +0x58
  __forceinline ActionData(int kind, void* actor, void* action, void* target) : ActionInput(kind, actor, action, target) {
    x58 = 0;
    vptr = vtbl_1418058f8;
  }
  __forceinline ~ActionData() {
    vptr = vtbl_1418058c0;
    BSFixedString_Release(&s.b);
    BSFixedString_Release(&s.a);
  }
};
}
