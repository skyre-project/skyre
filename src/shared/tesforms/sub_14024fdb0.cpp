// name: BSSimpleList::ClearWithCallback  // src: GUESS (confidence: low) (walks list at self[1], detaches next link at +8, calls cb or frees nodes)
// Walks and releases a singly linked list at self[1]; cb (if set) handles each node, else recursive free.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_14024fdb0_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024fdb0_cursor {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14024fdb0_cursor) == 0x10, "Struct_14024fdb0_cursor layout");
}

namespace {
struct Struct_14024fdb0_child;
}

// Opaque_14024fdb0_cbResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024fdb0_cbResult;

// Opaque_14024fdb0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14024fdb0_ctx;

namespace {
// Struct_14024fdb0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14024fdb0_child {
    void* unk00;                        // 00
    Struct_14024fdb0_child* next;      // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14024fdb0_child) == 0x10, "Struct_14024fdb0_child layout");
}

namespace {
// Struct_14024fdb0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14024fdb0_self {
    void* unk00;                        // 00
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14024fdb0_self) == 0x10, "Struct_14024fdb0_self layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
struct ListGuard {
    ~ListGuard() {}
};
}

extern "C" void* sub_14024fdb0(Struct_14024fdb0_self* self /* src: GUESS (medium) */, void* (*cb)(void*, void*)/* src: GUESS (medium) */, Opaque_14024fdb0_ctx* ctx /* src: GUESS (low) */) {
    ListGuard g;
    Struct_14024fdb0_cursor* cursor = (Struct_14024fdb0_cursor*)self->next;  // src: GUESS (medium)
    Opaque_14024fdb0_cbResult* cbResult = 0;  // src: GUESS (medium)
    if (cursor) {
        do {
            // The link pointer lives at +8; detach it before handling the node.
            void** nextLink = (void**)&cursor->next;  // src: GUESS (medium)
            cursor = (Struct_14024fdb0_cursor*)*nextLink;
            *nextLink = 0;
            if (cb) {
                cbResult = (Opaque_14024fdb0_cbResult*)cb(self->next, ctx);
            } else {
                Struct_14024fdb0_child* child = (Struct_14024fdb0_child*)self->next;  // src: GUESS (low)
                if (child) {
                    sub_14024fdb0((Struct_14024fdb0_self*)child, 0, 0);
                    operator_delete_sized(child, 0x10);
                }
            }
            self->next = cursor;
        } while (cursor);
        self->unk00 = 0;
    } else {
        self->unk00 = 0;
    }
    return cbResult;  // src: GUESS (low)
}
