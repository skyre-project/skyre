// name: SkyrimScript::Internal::CallbackList::CallbackList  // src: EXE (RTTI SkyrimScript::Internal::CallbackList; constructor stores vtbl_14198a538)
// SkyrimScript::Internal::CallbackList::CallbackList constructor
#include "types/SkyrimScript__HandlePolicy.h"
#include <stdint.h>
#include <new>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char vtbl_14198a538[];
extern "C" char DAT_1420bc9dc[];
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30

namespace {

struct Member20 {
    void* str;
    __forceinline Member20(void* const* src) { BSFixedString_ctor_b1040(&str, (void*)src); }
    __forceinline ~Member20() { BSFixedString_Release(&str); }
};

struct Member28 {
    char data[0x10];
    __forceinline Member28() {
        BSTArrayHeapAllocator_ctor(data);
        BSTArrayBase_ctor(data + 0x10);
    }
    __forceinline ~Member28() { BSTArrayHeapAllocator_dtor(); }
};

#pragma pack(push, 4)  // retail stores a qword at +0x4c (right after the 0x14-byte m38): no 8-byte realign
struct CallbackList {
    void* vftable;
    uint32_t refCount;
    uint32_t pad0C;
    uint64_t vm;
    uint32_t field18;
    uint32_t pad1C;
    Member20 m20;
    Member28 m28;
    char m38[0x14];
    uint64_t field4C;
    uint32_t field54;
    void* field58;
    uint64_t pad60;
    uint64_t field68;

    __forceinline CallbackList(uint64_t vmHandle /* src: GUESS (low) */, int flags /* src: GUESS (low) */, void* const* src /* src: GUESS (medium) */)
        : refCount(0),
          vftable(vtbl_14198a538),
          vm(vmHandle),
          field18(flags),
          m20(src),
          m28() {
        field4C = 0;
        field54 = 0;
        field58 = g_SkyrimScript_Internal_AnimationCallbacks_Load_data;
        field68 = 0;
    }
};
#pragma pack(pop)
static_assert(offsetof(CallbackList, m38) == 0x38, "CallbackList");
static_assert(offsetof(CallbackList, field4C) == 0x4c, "CallbackList");
static_assert(offsetof(CallbackList, field54) == 0x54, "CallbackList");
static_assert(offsetof(CallbackList, field58) == 0x58, "CallbackList");
static_assert(offsetof(CallbackList, field68) == 0x68, "CallbackList");
static_assert(sizeof(CallbackList) == 0x70, "CallbackList (callers allocate 0x70)");

}  // namespace

extern "C" void* sub_1409b0d60(CallbackList* self /* src: GUESS (high) */, SkyrimScript__HandlePolicy* vmHandle /* src: GUESS (low) */, int flags /* src: GUESS (low) */, void* const* src /* src: GUESS (medium) */) {
    __assume(self != nullptr);
    return new (self) CallbackList((uint64_t)vmHandle, flags, src);
}
