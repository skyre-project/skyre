// NeedToUpdateCreationClubCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NeedToUpdateCreationClubCallback.h
#include "types/BSWin32SystemUtility.h"
#include <string.h>
#include "types/NeedToUpdateCreationClubCallback.h"
#include "global_names.h"  // global names
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" void BSSystemUtility_CallVirtualSlot8(void*** a);  // 1415993d0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned char sub_1406116f0(void* a, void* b);
extern "C" void sub_1406057e0(void* a, void* b);
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30
extern "C" void* DAT_143223e00;
extern "C" void* DAT_143220818;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418eec28[];

// sub_14095e1a0  name: NeedToUpdateCreationClubCallback::Run  // src: COMMONLIB (vtable slot 0x1: void Run(std::uint8_t a_button) override)
// sub_14095e1a0: fetch a 0x28-stride array from a global-backed table, destroy elements, reset holder.
void NeedToUpdateCreationClubCallback::Run(uint8_t button) {
    SKD_FN(14095e1a0);
    // ONE 0x18 array (retail rsp0-0x20): items {data, cap} + size block counts at +0x10 (rsp0-0x10)
    struct {
        void* items[2];
        int counts[2];
    } arr;  // src: GUESS (medium)
    void*(&items)[2] = arr.items;  // src: GUESS (medium)
    int(&counts)[2] = arr.counts;  // src: GUESS (medium)
    BSWin32SystemUtility* bsUtil = BSWin32SystemUtility_func();  // src: GUESS (medium)
    __int64 status = ((__int64 (*)(void*))BSSystemUtility_CallVirtualSlot8)(bsUtil);  // src: GUESS (low)
    if ((char)status) {
        BSTArrayHeapAllocator_ctor((char*)items);
        BSTArrayBase_ctor((char*)counts);
        if (sub_1406116f0(g_Main_Init_ptr_3, &arr))
            sub_1406057e0(g_InitSingletonObject_ptr, &arr);
        char* cursor = (char*)items[0];  // src: GUESS (medium)
        if (cursor) {
            unsigned int count = counts[0];  // src: GUESS (medium)
            if (count) {
                do {
                    BSPlatform_ContentId_dtor(cursor);
                    cursor += 0x28;
                    --count;
                } while (count);
            }
            BSTArrayHeapAllocator_Deallocate(items);
            counts[0] = 0;
        }
        BSTArrayBase_dtor_e0ca0(counts);
        return (void)(BSTArrayHeapAllocator_dtor(items));
    }
    return;  // src: GUESS (low)
}

// sub_14095e670  name: NeedToUpdateCreationClubCallback::~NeedToUpdateCreationClubCallback  // src: COMMONLIB (vtable slot 0x0: ~NeedToUpdateCreationClubCallback() override)
// IMessageBoxCallback scalar deleting destructor: set vptr, optionally free (size 0x10), return this.
NeedToUpdateCreationClubCallback* NeedToUpdateCreationClubCallback::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14095e670);
    *(void**)this = IMessageBoxCallback_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}
