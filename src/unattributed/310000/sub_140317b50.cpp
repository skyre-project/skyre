// name: BSSimpleList<BGSCameraShot *>::~BSSimpleList<BGSCameraShot *>  // src: FO4_PDB (??1?$BSSimpleList@PEAVBGSCameraShot@@@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: low: score 12.1, 12.1 above the next one)
// Recursive linked-list teardown: frees each node's child list, releases nodes via sub_1415a743c(ptr,16), clears head.
#include <stdint.h>
struct Opaque_140317b50_lastLink;

namespace {
struct Struct_140317b50_childHead;
}

namespace {
// Struct_140317b50_childHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140317b50_childHead {
    void* unk00;                        // 00
    Struct_140317b50_childHead* unk08;  // 08
};
static_assert(sizeof(Struct_140317b50_childHead) == 0x10, "Struct_140317b50_childHead layout");
}

namespace {
// Struct_140317b50_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140317b50_list {
    void* unk00;                        // 00
    void* unk08;                        // 08
};
static_assert(sizeof(Struct_140317b50_list) == 0x10, "Struct_140317b50_list layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

#include "call_noexcept.h"

extern "C" void sub_140317b50(Struct_140317b50_childHead* self) throw(...) {
    Struct_140317b50_list* list = (Struct_140317b50_list*)self;  // src: GUESS (medium)
    Opaque_140317b50_lastLink* lastLink = 0;  // src: GUESS (low)
    Struct_140317b50_childHead* curNode = (Struct_140317b50_childHead*)list->unk08;  // src: GUESS (medium)
    if (curNode) {
        do {
            lastLink = (Opaque_140317b50_lastLink*)((char*)&curNode->unk08);
            curNode = curNode->unk08;
            *(void**)lastLink = 0;
            Struct_140317b50_childHead* childHead = (Struct_140317b50_childHead*)list->unk08;  // src: GUESS (medium)
            if (childHead) {
                CallNoexcept(sub_140317b50, childHead);
                CallNoexcept(operator_delete_sized, (void*)(childHead), 0x10);
            }
            list->unk08 = curNode;
        } while (curNode);
        list->unk00 = 0;
    } else {
        list->unk00 = 0;
    }
}
