// name: hkDefaultError::setEnabled  // src: HAVOK_SDK (hkError vtable slot 4: void setEnabled(int id, hkBool enabled); vtbl_1419bfbb0 of RTTI hkDefaultError)
// Enables or disables one assert/warning id: enabled -> remove the id from the disabled-id pointer map at
// this+0x10, disabled -> insert (id -> 1) with the allocator at DAT_1420bce08. The id is sign-extended to the key.
#include "types/hkDefaultError.h"
#include "global_names.h"  // global names

extern "C" char DAT_1420bce08[];
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey(long long* self, unsigned long long key);  // 140aa6bb0
extern "C" unsigned long long hkMapBase_insert_a6a60(void* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60

extern "C" void sub_140ab7fb0(hkDefaultError* self, int id, char enabled) {
    long long* map = (long long*)&self->disabledAssertIds;
    if (enabled) {
        hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey(map, (unsigned long long)(long long)id);
        return;
    }
    hkMapBase_insert_a6a60(map, hkContainerHeapAllocator_s_alloc, (unsigned long long)(long long)id, 1);
}
