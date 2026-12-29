// name: EffectSetting::~EffectSetting  // src: COMMONLIB (vtable slot 0x0: ~EffectSetting() override)
// sub_14014c6d0 -- EffectSetting scalar deleting destructor
#include <stdint.h>
#include <stddef.h>

extern "C" long long* BSSimpleList_dtor_4c550(long long* list);  // 14014c550
extern "C" void** BGSKeywordForm_dtor_d8600(void** self);  // 1401d8600
extern "C" void BaseFormComponent_dtor_d8f60(void** a);  // 1401d8f60
extern "C" void* TESForm_dtor_e3350(void** self);  // 1401e3350
extern "C" void TESCondition_dtor(void* list);  // 1404a6810
extern "C" void TESCondition_ClearAllConditionItems(void** self);  // 1404a6d90
extern "C" void BSTArrayBase_dtor_e0ca0(void* a1);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a1);  // 140ce0f30
extern "C" float BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* p, size_t size) noexcept;  // 1415a743c

extern "C" char vtbl_1417df548[];
extern "C" char vtbl_1417e1430[];
extern "C" char vtbl_1417e1468[];
extern "C" char vtbl_1417e1648[];
extern "C" char vtbl_1417e1680[];
extern "C" char vtbl_1417e16b0[];

namespace {

struct Base0 {
    void* vftable;
    char pad[0x18];
    __forceinline ~Base0() {
        TESForm_dtor_e3350(&vftable);
    }
};

struct Base20 {
    void* vftable;
    void* str;
    __forceinline ~Base20() {
        vftable = vtbl_1417e1430;
        BSFixedString_Release(&str);
        vftable = vtbl_1417df548;
    }
};

struct Base30 {
    void* vftable;
    void* data;
    __forceinline ~Base30() {
        BaseFormComponent_dtor_d8f60(&vftable);
    }
};

struct Base40 {
    void* vftable;
    char pad[0x110];
    __forceinline ~Base40() {
        BGSKeywordForm_dtor_d8600(&vftable);
    }
};

struct Member158 {
    long long a;
    long long b;
    __forceinline ~Member158() {
        BSSimpleList_dtor_4c550(&a);
    }
};

struct ArrBase168 {
    void* data;
    void* alloc_info;
    __forceinline ~ArrBase168() {
        BSTArrayHeapAllocator_dtor(&data);
    }
};

struct Arr168 : ArrBase168 {
    uint32_t size;
    uint32_t pad;
    __forceinline void Clear() {
        if (data) {
            BSTArrayHeapAllocator_Deallocate(&data);
            size = 0;
        }
    }
    __forceinline ~Arr168() {
        Clear();
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct Str180 {
    void* data;
    void* pad;
    __forceinline ~Str180() {
        BSFixedString_Release(&data);
    }
};

struct Cond190 {
    void* head;
    __forceinline ~Cond190() {
        TESCondition_dtor(&head);
    }
};

struct EffectSettingObj : Base0, Base20, Base30, Base40 {
    Member158 m158;
    Arr168 m168;
    Str180 m180;
    Cond190 m190;

    __forceinline ~EffectSettingObj() {
        Base0::vftable = vtbl_1417e1468;
        Base20::vftable = vtbl_1417e1648;
        Base30::vftable = vtbl_1417e1680;
        Base40::vftable = vtbl_1417e16b0;
        m168.Clear();
        TESCondition_ClearAllConditionItems(&m190.head);
    }
};

} // namespace

extern "C" void* sub_14014c6d0(EffectSettingObj* self, unsigned int flags) {
    self->EffectSettingObj::~EffectSettingObj();
    if (flags & 1) {
        operator_delete_sized(self, 0x198);
    }
    return self;
}
