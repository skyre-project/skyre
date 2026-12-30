// name: GFxMovieRoot::~GFxMovieRoot_Base_140d3f540  // src: GUESS (confidence: high) (destructor body: called only by GFxMovieRoot::~GFxMovieRoot and ends in the base class's part)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d3f540: tears down a linked list of nodes at a1->0x98, releasing refcounted members and calling the vtable slot 0x60 on each node.
#include "types/GMemoryHeap.h"
#include "types/GFxMovieRoot.h"
#include "global_names.h"  // global names


namespace {
// Struct_140d3f540_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3f540_v6 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d3f540_v6) == 0x18, "Struct_140d3f540_v6 layout");
}

namespace {
// Struct_140d3f540_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d3f540_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d3f540_v8) == 0x18, "Struct_140d3f540_v8 layout");
}

namespace {
// Struct_140d3f540_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d3f540_v3 {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* character;                        // 10  src: GUESS (low)
    void* asCharacter;                        // 18  src: GUESS (low)
    unsigned char _pad_20[0x10];
    void* function;                        // 30  src: GUESS (medium)
    void* localFrame;                        // 38  src: GUESS (medium)
    unsigned char functionFlags;                // 40  src: GUESS (medium)
    unsigned char _pad_41[0xF];
    unsigned char arguments[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3f540_v3) == 0x58, "Struct_140d3f540_v3 layout");
}
extern "C" long long GFxMovieRoot_ActionQueueIterator_getNext(void* p);  // 140d55490
extern "C" __int64 GFxMovieRoot_ActionQueueType_AddToFreeList(char* self, char* a2);  // 140d42df0
extern "C" __int64 GArray_GASValue_2_GArrayDefaultPolicy_dtor(char* self);  // 140d3f180
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountNTSImpl_Release(char* self);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d3f540(GFxMovieRoot* self) {
    struct L {
        int a;
        char* b;
        long long c;
        int d;
    };
    L loc;
    loc.b = (char*)self;
    loc.a = 0;
    loc.d = 0;
    loc.c = 0;
    long long result;
    do {
        result = GFxMovieRoot_ActionQueueIterator_getNext(&loc.a);
    } while (result);
    if (loc.c)
        result = GFxMovieRoot_ActionQueueType_AddToFreeList((char*)self, (char*)loc.c);
    Struct_140d3f540_v3* unk98 = (Struct_140d3f540_v3*)self->Viewport_ScissorWidth;
    char* unk00;
    if (unk98) {
        do {
            unk00 = (char*)unk98->next;
            GArray_GASValue_2_GArrayDefaultPolicy_dtor((char*)&unk98->arguments);
            unsigned char unk40 = unk98->functionFlags;
            if (!(unk40 & 2)) {
                Struct_140d3f540_v6* unk30 = (Struct_140d3f540_v6*)unk98->function;
                if (unk30) {
                    int unk10 = unk30->refCount;
                    if (unk10 & 0x3ffffff) {
                        unk30->refCount = unk10 - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)unk30);
                        unk40 = unk98->functionFlags;
                    }
                }
            }
            unk98->function = 0;
            if (!(unk40 & 1)) {
                Struct_140d3f540_v8* unk38 = (Struct_140d3f540_v8*)unk98->localFrame;
                if (unk38) {
                    int unk10 = unk38->refCount;
                    if (unk10 & 0x3ffffff) {
                        unk38->refCount = unk10 - 1;
                        GRefCountBaseGC_323_ReleaseInternal((char*)unk38);
                    }
                }
            }
            unk98->localFrame = 0;
            char* unk18 = (char*)unk98->asCharacter;
            if (unk18)
                GRefCountNTSImpl_Release(unk18);
            char* oldObject = (char*)unk98->character;
            if (oldObject)
                GRefCountNTSImpl_Release(oldObject);
            result = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, unk98);
            unk98 = (Struct_140d3f540_v3*)unk00;
        } while (unk00);
    }
    return result;
}
