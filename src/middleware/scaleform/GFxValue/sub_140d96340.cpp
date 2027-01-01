// name: GFxEditTextCharacter::TextDocumentListener::OnScroll  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.308, 2 matched callees agree; declared void GFxEditTextCharacter::TextDocumentListener::OnScroll(GFxTextDocView &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d96340 -- secondary-vtable method (this = obj+0x180): registers an "onScroller" event
// record for the owning movie object v1 = this-0x180.
//   v3 = v1->vfunc[0xe0](); build a 0x6c-byte lookup key {type 4, owner v1 (+1 ref at v1+8), fn = sub_140d8f260};
//   if sub_140d47cb0(sub_140d27d70(v3)+0x2510, 4, &key) misses, build an array A of two 0x20-byte values
//   ("onScroller" string, then sub_140d0bc90(v1)), get a fresh record with sub_140d4aca0(.., 4), store
//   type 4, owner v1 (+1 ref), handler fn at +0x48, copy A to +0x50 (sub_140d5afc0), destroy A.
//   Finally destroy the key's embedded array and release its pair of refs / owner refs.
#include "types/GFxMovieRoot__ActionEntry.h"
#include "types/GFxTaggedValueSlot.h"

namespace {
// Struct_140d96340_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d96340_t {
    unsigned char _pad_0[0x2510];
    unsigned char actionQueue[0x8];  // 2510  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d96340_t) == 0x2518, "Struct_140d96340_t layout");
}

namespace {
// Struct_140d96340_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d96340_v10 {
    unsigned char _pad_0[0x2510];
    unsigned char actionQueue[0x8];  // 2510  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d96340_v10) == 0x2518, "Struct_140d96340_v10 layout");
}

namespace {
// Struct_140d96340_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d96340_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140d96340_unkF0) == 0x500, "Struct_140d96340_unkF0 layout");
}

namespace {
// Struct_140d96340_o: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d96340_o {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d96340_o) == 0x14, "Struct_140d96340_o layout");
}

namespace {
// Struct_140d96340_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d96340_v3 {
    unsigned char _pad_0[0xF0];
    Struct_140d96340_unkF0* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d96340_v3) == 0xF8, "Struct_140d96340_v3 layout");
}

namespace {
// Struct_140d96340_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d96340_v6 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d96340_v6) == 0x14, "Struct_140d96340_v6 layout");
}
extern "C" long long GFxEditTextCharacter_TextDocumentListener_BroadcastMessage(char* self);  // 140d8f260
extern "C" char* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void GArrayDataBase_GASValue_ResizeNoConstruct(long long* self, long long pheapAddr, unsigned long long newSize);  // 140d65850
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" GFxTaggedValueSlot* GASValue_ctor_0bc90(void* self, long long asCharacter);  // 140d0bc90
extern "C" void* GFxMovieRoot_ActionQueueType_InsertEntry(char* a1, int kind);  // 140d4aca0
extern "C" unsigned long long* GArray_GASValue_assign(unsigned long long* self, unsigned long long* other);  // 140d5afc0
extern "C" long long GArray_GASValue_2_GArrayDefaultPolicy_dtor(char* self);  // 140d3f180
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void* sub_140d47cb0(char* tbl, int kind, void* key);

namespace {
struct Slot {  // {obj, obj2, flags}
    Struct_140d96340_o* a;
    Struct_140d96340_o* b;
    unsigned char f;
};
struct Key {  // 0x70 bytes (one stack object, handed to sub_140d47cb0)
    unsigned long long q00;             // +0x00
    int kind;                           // +0x08 = 4
    char* owner;                        // +0x10 = v1 (+1 ref)
    char* p18;                          // +0x18
    unsigned long long q20;             // +0x20
    unsigned int d28;                   // +0x28 = 0xff000000
    unsigned short w2c;                 // +0x2c
    Slot s;                             // +0x30 (flags at +0x40)
    void* fn;                           // +0x48 = sub_140d8f260
    unsigned long long arr[2];          // +0x50
    unsigned long long q60;             // +0x60
    int d68;                            // +0x68
};
struct Var {  // 0x20-byte variant
    unsigned char type;
    char pad[7];
    void* obj;
    char rest[16];
};
struct Arr {  // dynamic array of 0x20-byte values {data, size, cap}
    long long data;
    long long size;
    long long cap;
};
typedef long long (*Vf)(void* self);
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_140d96340(char* fieldBase /* src: GUESS (low) */) {
    int* owner = (int*)(fieldBase - 0x180);
    Struct_140d96340_v3* environment = (Struct_140d96340_v3*)(*(Vf*)(*(char**)owner + 0xE0))(owner);
    Key k;
    Arr A;
    Var var;
    Var ownerValue;

    k.d28 = 0xFF000000;
    k.owner = 0;
    int c = owner[2];
    k.q20 = 0;
    k.w2c = 0;
    k.s.f = 0;
    k.s.a = 0;
    k.s.b = 0;
    k.arr[0] = 0;
    k.arr[1] = 0;
    k.q60 = 0;
    k.q00 = 0;
    k.d68 = 0;
    k.kind = 4;
    owner[2] = c + 1;
    k.owner = (char*)owner;
    k.p18 = 0;
    k.fn = (void*)GFxEditTextCharacter_TextDocumentListener_BroadcastMessage;

    Struct_140d96340_t* t = (Struct_140d96340_t*)GASEnvironment_GetMovieRoot((char*)environment);
    if (!sub_140d47cb0((char*)&t->actionQueue, 4, &k)) {
        char* pool = environment->globalContext->unk4F8;
        A.data = 0;
        A.size = 0;
        A.cap = 0;
        Struct_140d96340_v6* constStringNode = (Struct_140d96340_v6*)GASStringManager_CreateConstStringNode(pool, "onScroller", 10, 0);
        ++constStringNode->refCount;
        var.type = 5;
        var.obj = constStringNode;
        ++constStringNode->refCount;
        GArrayDataBase_GASValue_ResizeNoConstruct(&A.data, (long long)&A.data, 1);
        long long size = A.size;
        GASValue_ctor_0b700((char*)(A.data - 0x20 + (size << 5)), (char*)&var);
        GASValue_dtor((char*)&var);
        int* rc = &constStringNode->refCount;
        if (--*rc == 0)
            GASStringNode_ReleaseNode(constStringNode);
        GFxTaggedValueSlot* value = GASValue_ctor_0bc90(&ownerValue, (long long)owner);
        GArrayDataBase_GASValue_ResizeNoConstruct(&A.data, (long long)&A.data, size + 1);
        GASValue_ctor_0b700((char*)((A.size << 5) + A.data - 0x20), (char*)value);
        GASValue_dtor((char*)&ownerValue);
        Struct_140d96340_v10* movieRoot = (Struct_140d96340_v10*)GASEnvironment_GetMovieRoot((char*)environment);
        GFxMovieRoot__ActionEntry* actionEntry = (GFxMovieRoot__ActionEntry*)GFxMovieRoot_ActionQueueType_InsertEntry((char*)&movieRoot->actionQueue, 4);
        (*(int32_t*)&actionEntry->Type) = 4;
        ++owner[2];
        void* o = actionEntry->pCharacter;
        if (o)
            GRefCountNTSImpl_Release(o);
        actionEntry->pCharacter = (GFxASCharacter*)owner;
        o = actionEntry->pActionBuffer;
        if (o)
            GRefCountNTSImpl_Release(o);
        actionEntry->pActionBuffer = 0;
        (*(void**)&actionEntry->CFunction) = (void*)GFxEditTextCharacter_TextDocumentListener_BroadcastMessage;
        GArray_GASValue_assign((unsigned long long*)&(*(void**)&actionEntry->FunctionParams), (unsigned long long*)&A);
        GArray_GASValue_2_GArrayDefaultPolicy_dtor((char*)&A);
    }
    GArray_GASValue_2_GArrayDefaultPolicy_dtor((char*)k.arr);
    unsigned char f = k.s.f;
    if ((f & 2) == 0) {
        Struct_140d96340_o* o = k.s.a;
        if (o) {
            int d = o->refCount;
            if ((d & 0x3FFFFFF) != 0) {
                o->refCount = d - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)o);
                f = k.s.f;
            }
        }
    }
    k.s.a = 0;
    if ((f & 1) == 0) {
        Struct_140d96340_o* o = k.s.b;
        if (o) {
            int d = o->refCount;
            if ((d & 0x3FFFFFF) != 0) {
                o->refCount = d - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)o);
            }
        }
    }
    k.s.b = 0;
    if (k.p18)
        GRefCountNTSImpl_Release(k.p18);
    if (k.owner)
        GRefCountNTSImpl_Release(k.owner);
    return f;
}
