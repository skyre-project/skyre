// name: TESFile::FreeLinkedNodes  // src: GUESS (confidence: low) (recursive loop frees 0x10-byte nodes off owner[1] chain; sole caller is TESFile::~TESFile)
// Recursive list teardown: frees the chain hanging off owner[1] and clears the links.
#include <windows.h>

namespace {
// Struct_1401d08f0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d08f0_cur {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401d08f0_cur) == 0x10, "Struct_1401d08f0_cur layout");
}

namespace {
struct Struct_1401d08f0_child;
}

namespace {
// Struct_1401d08f0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401d08f0_child {
    void* unk00;                        // 00
    Struct_1401d08f0_child* unk08;      // 08
};
static_assert(sizeof(Struct_1401d08f0_child) == 0x10, "Struct_1401d08f0_child layout");
}

namespace {
// Struct_1401d08f0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401d08f0_owner {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_1401d08f0_owner) == 0x10, "Struct_1401d08f0_owner layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_1401d08f0(Struct_1401d08f0_owner* owner /* src: GUESS (low) */) {
    Struct_1401d08f0_cur* cur = (Struct_1401d08f0_cur*)owner->unk08;  // src: GUESS (medium)
    void* ret;  // src: GUESS (low)
    if (cur) {
        do {
            void** nextLink = (void**)&cur->unk08;  // src: GUESS (medium)
            ret = nextLink;
            cur = (Struct_1401d08f0_cur*)*nextLink;
            *nextLink = 0;
            Struct_1401d08f0_child* child = (Struct_1401d08f0_child*)owner->unk08;  // src: GUESS (medium)
            if (child) {
                sub_1401d08f0((Struct_1401d08f0_owner*)child);
                ret = ((void* (*)(void*, int))operator_delete_sized)(child, 0x10);
            }
            owner->unk08 = cur;
        } while (cur);
        owner->unk00 = 0;
    } else {
        owner->unk00 = 0;
    }
    return ret;  // src: GUESS (low)
}
