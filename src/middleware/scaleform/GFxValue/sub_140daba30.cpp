// name: GASPrototype<GASBitmapData, GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.739; declared void GASPrototype<GASBitmapData,GASEnvironment>::ForEachChild_GC<GRefCountBaseGC<323>::ScanInUseFunctor>(GRefCountCollector<323> *)const)
// sub_140daba30: init-phase helper; calls two subsystems, then walks a pointer array and relinks flagged nodes into a list headed at a2+0x58.
#include "types/GRefCountBaseGC_323.h"
#include "types/GRefCountCollector_323.h"

namespace {
// Struct_140daba30_pLastPtr: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140daba30_pLastPtr {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140daba30_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140daba30_a1_2 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x18];          // 80  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140daba30_a1_2) == 0xA0, "Struct_140daba30_a1_2 layout");
}

namespace {
// Struct_140daba30_unkB0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140daba30_unkB0 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140daba30_unkB0) == 0x10, "Struct_140daba30_unkB0 layout");
}

namespace {
// Struct_140daba30_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140daba30_unk18 {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140daba30_unk18) == 0x10, "Struct_140daba30_unk18 layout");
}

namespace {
// Struct_140daba30_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140daba30_unk08 {
    unsigned char _pad_0[0x18];
    char* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140daba30_unk08) == 0x20, "Struct_140daba30_unk08 layout");
}

namespace {
// Struct_140daba30_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140daba30_a1 {
    unsigned char _pad_0[0xB0];
    Struct_140daba30_unkB0* childArray;  // B0  src: GUESS (low)
};
static_assert(sizeof(Struct_140daba30_a1) == 0xB8, "Struct_140daba30_a1 layout");
}

namespace {
// Struct_140daba30_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140daba30_node {
    unsigned char _pad_0[0x8];
    void* next;                        // 08  src: GUESS (medium)
    unsigned int nodeFlags;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* prev;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140daba30_node) == 0x20, "Struct_140daba30_node layout");
}
extern "C" void GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor(long long owner, GRefCountCollector_323* p2);  // 140d10210
extern "C" void GASFunctionRefBase_ForEachChild_GC_15c20(long long pair, long long ctx);  // 140d15c20

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140daba30(Struct_140daba30_a1* self /* src: GUESS (medium) */, GRefCountCollector_323* collector /* src: GUESS (medium) */) {
    GASObject_ForEachChild_GC_GRefCountBaseGC_323_ScanInUseFunctor((long long)self, collector);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)((Struct_140daba30_a1_2*)self)->unk80, (long long)collector);
    GASFunctionRefBase_ForEachChild_GC_15c20((long long)((Struct_140daba30_a1_2*)self)->unk98, (long long)collector);
    if (self->childArray) {
        unsigned long long n = self->childArray->unk08;
        for (unsigned long long i = 0; i < n; ++i) {
            Struct_140daba30_node* node = (Struct_140daba30_node*)((char**)(*(char**)(self->childArray)))[i];
            if (node) {
                unsigned v = ++node->nodeFlags;
                if (v & 0x70000000) {
                    unsigned nodeFlags = v & 0x8fffffff;
                    node->nodeFlags = nodeFlags;
                    if (nodeFlags & 0x8000000) {
                        ((Struct_140daba30_unk18*)node->prev)->next = (char*)node->next;
                        ((Struct_140daba30_unk08*)node->next)->prev = (char*)node->prev;
                        node->prev = ((Struct_140daba30_pLastPtr*)(*(char**)(collector->pLastPtr)))->next + 0x18 ? (char*)((GRefCountBaseGC_323*)((char*)collector->pLastPtr->pNext))->pPrev : 0;
                        node->next = (char*)collector->pLastPtr->pNext;
                        *(char**)&((GRefCountBaseGC_323*)((char*)collector->pLastPtr->pNext))->pPrev = (char*)node;
                        *(char**)&collector->pLastPtr->pNext = (char*)node;
                    }
                }
            }
        }
    }
}
