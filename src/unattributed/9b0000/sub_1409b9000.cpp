// name: BSTSmartPointerIntrusiveRefCount<SkyrimScript::FragmentSystem::PackageFragments>::Release  // src: GUESS (confidence: high) (drops a reference on a record of three fragments: begin, end and change of a package)
// Releases a refcounted triple holder: when its count drops to zero, drops the three child
// refcounted blocks (+0x18, +0x10, +8; each 0x18 bytes: two members destroyed via sub_140eb1100)
// and frees the holder itself (0x20 bytes).
#include <intrin.h>

namespace {
// Struct_1409b9000_releaseChild_child: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409b9000_releaseChild_child {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08
    unsigned char unk10[0x8];           // 10
};
static_assert(sizeof(Struct_1409b9000_releaseChild_child) == 0x18, "Struct_1409b9000_releaseChild_child layout");
}

namespace {
// Struct_1409b9000_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b9000_self {
    unsigned char _pad_0[0x8];
    void* firstChild;                        // 08  src: GUESS (medium)
    void* secondChild;                        // 10  src: GUESS (medium)
    void* thirdChild;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b9000_self) == 0x20, "Struct_1409b9000_self layout");
}

extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

namespace {
__forceinline void releaseChild(volatile long* child /* src: GUESS (high) */) {
    if (child && _InterlockedExchangeAdd(child, -1) == 1) {
        BSFixedString_Release(((Struct_1409b9000_releaseChild_child*)child)->unk10);
        BSFixedString_Release(((Struct_1409b9000_releaseChild_child*)child)->unk08);
        operator_delete_sized((void*)child, 0x18);
    }
}
}

extern "C" void sub_1409b9000(volatile Struct_1409b9000_self* self /* src: GUESS (high) */) {
    if (self && _InterlockedExchangeAdd((volatile long*)self, -1) == 1) {
        releaseChild(*(volatile long**)&self->thirdChild);
        releaseChild(*(volatile long**)&self->secondChild);
        releaseChild(*(volatile long**)&self->firstChild);
        operator_delete_sized((void*)self, 0x20);
    }
}
