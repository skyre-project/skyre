// name: GASSharedObject::Flush  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.621; declared void GASSharedObject::Flush(GASEnvironment *,GFxSharedObjectVisitor *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dcd7e0: if a3 != null, look up "data" node on a2's pool, call node/vfunc chain on a3, then release a dispatch table and call the global's vfunc 0x60.
#include "types/GASEnvironment.h"
#include "types/GFxSharedObjectVisitor.h"
#include "types/GASSharedObject.h"
#include "types/GMemoryHeap.h"
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140dcd7e0_unkF0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dcd7e0_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
};
}

namespace {
// Struct_140dcd7e0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcd7e0_v10 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcd7e0_v10) == 0x18, "Struct_140dcd7e0_v10 layout");
}

namespace {
// Struct_140dcd7e0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcd7e0_v18 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcd7e0_v18) == 0x14, "Struct_140dcd7e0_v18 layout");
}

namespace {
// Struct_140dcd7e0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dcd7e0_v9 {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dcd7e0_v9) == 0x28, "Struct_140dcd7e0_v9 layout");
}

struct Obj;

extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" void GASObjectInterface_GetMember(char* a, char* b);  // 140d12890

extern "C" char off_141A37BD8[];
extern "C" char off_141A23598[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Functor {
    void** vt;
    char* blk;
    void** a2;
    long long* a3;
};
}

extern "C" void sub_140dcd7e0(GASSharedObject* self, GASEnvironment* environment, GFxSharedObjectVisitor* writer) {
    if (writer) {
        char buffer[32];
        buffer[0] = 0;
        Struct_140dcd7e0_v18* constStringNode = (Struct_140dcd7e0_v18*)GASStringManager_CreateConstStringNode(((Struct_140dcd7e0_unkF0*)(*(void**)&environment->StringContext_pContext))->stringManager, "data", 4, 0);
        ++constStringNode->refCount;
        GASObjectInterface_GetMember((char*)&self->objectInterface, (char*)environment);
        if ((constStringNode->refCount)-- == 1)
            GASStringNode_ReleaseNode((Obj*)constStringNode);
        Struct_140dcd7e0_v9* dataObject = (Struct_140dcd7e0_v9*)GASValue_ToObject(buffer, (long long*)environment);
        char* writerVtable = *(char**)writer;
        Functor f;
        f.blk = 0;
        f.vt = (void**)off_141A37BD8;
        f.a2 = (void**)environment;
        f.a3 = (long long*)writer;
        (*(void (**)(void*))(writerVtable + 8))(writer);
        (*(void (**)(void*, void*, void*, unsigned long long, unsigned long long))(dataObject->objectInterface + 0x40))(
            &dataObject->objectInterface, &environment->StringContext_pContext, &f, 0, 0);
        (*(void (**)(void*))(*(char**)writer + 0x38))(writer);
        Struct_140dcd7e0_v10* blk = (Struct_140dcd7e0_v10*)f.blk;
        if (blk) {
            unsigned long long offset = 0;
            unsigned long long remaining = blk->sizeMask + 1;
            do {
                if (*(long long*)(offset + (char*)&blk->entries) != -2) {
                    *(long long*)(offset + (char*)&blk->entries) = -2;
                    blk = (Struct_140dcd7e0_v10*)f.blk;
                }
                offset += 0x18;
                --remaining;
            } while (remaining);
            GMemoryHeap* obj = GMemory_pGlobalHeap;
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, blk);
            f.blk = 0;
        }
        f.vt = (void**)off_141A23598;
        GASValue_dtor(buffer);
    }
}
