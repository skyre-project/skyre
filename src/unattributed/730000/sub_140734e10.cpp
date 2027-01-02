// name: BSTArray::Destroy  // src: GUESS (confidence: medium) (loops over 0x20-byte elements running per-element teardown, frees the buffer, zeroes the count, then)
#include "bst_item_array.h"
#include "types/_nested.h"
#include "task_msg_ref28_spin_guard.h"
#include "types/Struct_14072a2c0.h"
extern "C" void ReturnObjectArrayToPool(void*, char) throw(...);  // 1406bd610
namespace {
struct PooledArray : bst_item_array::HeapAllocator {
    bst_item_array::ArrayBase base;
    __forceinline ~PooledArray() noexcept(false) { ReturnObjectArrayToPool((char*)this, true); }
};
struct PooledArrayEntry {
    void* unk00;
    PooledArray items;
    __forceinline ~PooledArrayEntry() noexcept(false) {}
};
static_assert(sizeof(PooledArrayEntry) == 0x20, "PooledArrayEntry layout");
}
extern "C" void sub_140734e10(clib::BSTArray<void>* arr /* src: GUESS (medium) */) noexcept {
    ((bst_item_array::Array<PooledArrayEntry>*)arr)->~Array();
}
