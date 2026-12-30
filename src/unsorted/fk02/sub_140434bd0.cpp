// name: BSQueuedResourceCollection<BSResource::EntryDB<BSFaceGenDB::TRI::DBTraits>,2>::DoClearHandles  // src: LE_MAP (?DoClearHandles@?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@$01@@MAEXXZ, matched by vtable slot 0x10 of ?$BSQueuedResourceCollection@V?$EntryDB@UDBTraits@TRI@BSFaceGenDB@@@BSResource@@$01 +1 more)
// sub_140434bd0: forwards (this + 0x58, 1) to sub_140434ae0.

namespace {
// Struct_140434bd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140434bd0_a1 {
    unsigned char _pad_0[0x58];
    unsigned char handles[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140434bd0_a1) == 0x60, "Struct_140434bd0_a1 layout");
}
extern "C" long long BSTArray_BSQueuedResourceCollection_HandleEntry_BSTSmallArrayHeapAllocator_Clear_34ae0(void* arr, char a2);  // 140434ae0

extern "C" long long sub_140434bd0(Struct_140434bd0_a1* object /* src: GUESS (low) */) {
    return BSTArray_BSQueuedResourceCollection_HandleEntry_BSTSmallArrayHeapAllocator_Clear_34ae0(&object->handles, 1);
}
