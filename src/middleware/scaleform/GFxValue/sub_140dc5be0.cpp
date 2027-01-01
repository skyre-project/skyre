// name: GASSelection::QueueSetFocus  // src: GUESS (confidence: medium) (puts a call of sub_140dc4540 with the new focus and two numbers into the action queue; GFxMovieRoot::QueueSetFocusTo calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a tagged 0x20-stride item list (3 entries) and fills a new object from a1's sub-table; returns sub_140d3f180 result.
#include "types/GFxMovieRoot__ActionEntry.h"
#include "types/GFxTaggedValueSlot.h"

namespace {
// Struct_140dc5be0_r11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc5be0_r11 {
    unsigned char _pad_0[0x2510];
    unsigned char actionQueue[0x8];  // 2510  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc5be0_r11) == 0x2518, "Struct_140dc5be0_r11 layout");
}

namespace {
// Struct_140dc5be0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc5be0_v14 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc5be0_v14) == 0xC, "Struct_140dc5be0_v14 layout");
}
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" GFxTaggedValueSlot* GASValue_ctor_0bc90(char* p, long long a);  // 140d0bc90
extern "C" void GArrayDataBase_GASValue_ResizeNoConstruct(void* v, void* pheapAddr, unsigned long long n);  // 140d65850
extern "C" void* GFxMovieRoot_ActionQueueType_InsertEntry(char* p, unsigned int n);  // 140d4aca0
extern "C" void* GFxMovieRoot_GetLevelMovie(void* p, unsigned int n);  // 140d48630
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void GArray_GASValue_assign(void* dst, void* src);  // 140d5afc0
extern "C" long long GArray_GASValue_2_GArrayDefaultPolicy_dtor(void* p);  // 140d3f180
extern "C" void GASSelection_DoTransferFocus(char* fnCall);  // 140dc4540

namespace {
struct Vec {
    char* data;
    unsigned long long size;
    unsigned long long extra;
};
struct Elem {
    char tag;
    char pad[7];
    union {
        int i;
        double d;
    };
};
typedef void* (*Fn27d70)(char*);
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140dc5be0(char* environment /* src: GUESS (medium) */, long long newFocus /* src: GUESS (medium) */, int controllerIdx /* src: GUESS (medium) */, int fmt /* src: GUESS (medium) */) {
    Vec v;
    v.data = 0;
    v.size = 0;
    v.extra = 0;
    unsigned long long n;
    char* p;
    char reservedValue[32];
    char buffer[40];
    if (newFocus) {
        GFxTaggedValueSlot* r7 = GASValue_ctor_0bc90(buffer, newFocus);
        GArrayDataBase_GASValue_ResizeNoConstruct(&v, &v, 1);
        n = v.size;
        GASValue_ctor_0b700(v.data + 0x20 * n - 0x20, (char*)r7);
        p = buffer;
    } else {
        reservedValue[0] = 1;
        GArrayDataBase_GASValue_ResizeNoConstruct(&v, &v, 1);
        n = v.size;
        GASValue_ctor_0b700(v.data + 0x20 * n - 0x20, reservedValue);
        p = reservedValue;
    }
    GASValue_dtor(p);

    Elem element;
    element.tag = 4;
    element.i = fmt;
    GArrayDataBase_GASValue_ResizeNoConstruct(&v, &v, n + 1);
    n = v.size;
    GASValue_ctor_0b700(v.data + 0x20 * n - 0x20, (char*)&element);
    GASValue_dtor((char*)&element);

    Elem controllerElement;
    controllerElement.tag = 3;
    controllerElement.d = controllerIdx;
    GArrayDataBase_GASValue_ResizeNoConstruct(&v, &v, n + 1);
    n = v.size;
    GASValue_ctor_0b700(v.data + 0x20 * n - 0x20, (char*)&controllerElement);
    GASValue_dtor((char*)&controllerElement);

    Struct_140dc5be0_r11* r11 = (Struct_140dc5be0_r11*)((Fn27d70)GASEnvironment_GetMovieRoot)(environment);
    GFxMovieRoot__ActionEntry* actionEntry = (GFxMovieRoot__ActionEntry*)GFxMovieRoot_ActionQueueType_InsertEntry((char*)&r11->actionQueue, 4);
    char* r13 = (char*)((Fn27d70)GASEnvironment_GetMovieRoot)(environment);
    Struct_140dc5be0_v14* value = (Struct_140dc5be0_v14*)GFxMovieRoot_GetLevelMovie(r13, 0);
    (*(int32_t*)&actionEntry->Type) = 4;
    char* heldCharacter = (char*)value;
    if (value)
        ++value->refCount;
    char* unk10 = (char*)actionEntry->pCharacter;
    if (unk10)
        GRefCountNTSImpl_Release(unk10);
    actionEntry->pCharacter = (GFxASCharacter*)heldCharacter;
    char* unk18 = (char*)actionEntry->pActionBuffer;
    if (unk18)
        GRefCountNTSImpl_Release(unk18);
    actionEntry->pActionBuffer = 0;
    (*(void**)&actionEntry->CFunction) = (void*)GASSelection_DoTransferFocus;
    GArray_GASValue_assign(&(*(void**)&actionEntry->FunctionParams), &v);
    return GArray_GASValue_2_GArrayDefaultPolicy_dtor(&v);
}
