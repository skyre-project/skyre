// name: BSTHashMap_ReleaseEntriesAndFree  // src: GUESS (confidence: low) (loops over 16-byte entries releasing refcounted pointers, then frees storage and zeroes count)
#include "bst_item_array.h"
#include "types/ActorKnowledge.h"
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include "task_msg_ref28_spin_guard.h"

namespace {
// Struct_14071bf50_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14071bf50_data {
    unsigned char _pad_0[0x8];
    char* knowledge;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14071bf50_data) == 0x10, "Struct_14071bf50_data layout");
}
namespace {
struct Entry {
    void* key;
    ActorKnowledge* knowledge;
    __forceinline ~Entry() noexcept {
        ActorKnowledge* const held = knowledge;
        if (held && _InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
            ((NiRefObject*)held)->DeleteThis();
    }
};
}
extern "C" void sub_14071bf50(clib::BSTArray<void>* holder /* src: GUESS (low) */) noexcept {
    ((bst_item_array::Array<Entry>*)holder)->~Array();
}
