// bhkFilteredCdBodyCollector: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkFilteredCdBodyCollector.h
#include "types/bhkFilteredCdBodyCollector.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14109f090_base: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14109f090_base {
    unsigned char _pad_0[0x10];
    char* rootCollidable;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14109f090_rootNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14109f090_rootNode {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14109f090_rootNode) == 0x20, "Struct_14109f090_rootNode layout");
}

namespace {
// Struct_14109f090_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14109f090_p {
    unsigned char _pad_0[0x18];
    char* parent;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14109f090_p) == 0x20, "Struct_14109f090_p layout");
}
extern "C" void bhkFilteredCdBodyCollector_dtor(void* a);  // 14109f070
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned long long hkpAllCdBodyPairCollector_addCdBodyPair(void* self, void* bodyA, void* bodyB);  // 140b3b0d0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
}

// sub_1406d0850  name: bhkFilteredCdBodyCollector::`scalar deleting destructor'  // src: LE_MAP (??_GbhkFilteredCdBodyCollector@@UAEPAXI@Z, matched by vtable slot 0x0 of bhkFilteredCdBodyCollector)
// sub_1406d0850: conditional release of a1 via flag bits in a2 (bit0 gate, bit2 direct path, else TLS-vtable dispatch)
bhkFilteredCdBodyCollector* bhkFilteredCdBodyCollector::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406d0850);
    try {
        bhkFilteredCdBodyCollector_dtor(this);
        if ((flags & 1) != 0) {
            if ((flags & 4) != 0) {
                crt_global_delete(this, 0x220);
            } else if (this) {
                // TLS slot holds a per-thread context; slot 11 is the dispatch object
                void* tlsCtx = ((void**)TlsGetValue(hkMemoryRouter_s_memoryRouter))[11];  // src: GUESS (low)
                (*(void (**)(void*, void*, unsigned int))(*(char**)tlsCtx + 0x10))(tlsCtx, this, 0x220);
            }
        }
    } catch (...) {
        throw;
    }
    return this;
}

// sub_14109f090  name: bhkFilteredCdBodyCollector::addCdBodyPair  // src: LE_MAP (?addCdBodyPair@bhkFilteredCdBodyCollector@@MAEXABVhkpCdBody@@0@Z, matched by vtable slot 0x1 of bhkFilteredCdBodyCollector)
// sub_14109f090: check root node presence in array and insert via sub_140b3b0d0 under TLS tag 0x37
void bhkFilteredCdBodyCollector::addCdBodyPair(char* ctx /* src: GUESS (low) */, char* rootNode /* src: GUESS (medium) */) {
    SKD_FN(14109f090);
    TagScope scope(0x37);  // src: GUESS (medium) TLS tag held for the duration of the check

    bool found = false;  // src: GUESS (high)
    int i = 0;  // src: GUESS (high)
    if (this->hitCount > 0) {
        size_t offset = 0;  // src: GUESS (high)
        // scan the entry array for the root node; stop as soon as it is found
        do {
            if (found)
                return;
            char* root = rootNode;  // src: GUESS (medium)
            // climb to the top of the rootNode parent chain
            for (Struct_14109f090_p* p = (Struct_14109f090_p*)((Struct_14109f090_rootNode*)rootNode)->parent; p != nullptr; p = (Struct_14109f090_p*)p->parent)  // src: GUESS (medium)
                root = (char*)p;
            char* base = (char*)this->hits;  // src: GUESS (medium)
            if (root == ((Struct_14109f090_base*)((char*)base + offset))->rootCollidable)
                found = true;
            ++i;
            offset += 0x20;
        } while (i < this->hitCount);

        if (found)
            return;
    }

    // root node not present in the array yet, so insert it
    hkpAllCdBodyPairCollector_addCdBodyPair(this, ctx, rootNode);
}
