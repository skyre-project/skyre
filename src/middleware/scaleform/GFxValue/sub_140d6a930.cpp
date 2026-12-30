// name: GASArrayCtorFunction::GASArrayCtorFunction  // src: GUESS (confidence: medium) (constructor of the Array class function: base, vtables and the sorting constants as members)
// locals: src: GUESS (confidence: medium) (named from their use)
// Init object vtables, then for each (name, flags) table entry: intern name via pool, invoke virtual lookup, release.
#include "types/GASArrayCtorFunction.h"
#include <stddef.h>
#include "types/GASCFunctionObject.h"
#include "global_names.h"

namespace {
// Struct_140d6a930_DAT_141a2c480_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d6a930_DAT_141a2c480_el {
    char* name;                        // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];          // 08
};
}

namespace {
// Struct_140d6a930_v12: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6a930_v12 {
    unsigned char _pad_0[0x8];
    int flagValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6a930_v12) == 0xC, "Struct_140d6a930_v12 layout");
}

namespace {
// Struct_140d6a930_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d6a930_unk20 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d6a930_unk20) == 0x58, "Struct_140d6a930_unk20 layout");
}

namespace {
// Struct_140d6a930_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d6a930_v15 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6a930_v15) == 0x14, "Struct_140d6a930_v15 layout");
}

namespace {
// Struct_140d6a930_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d6a930_e {
    unsigned char _pad_0[0x8];
    int flagValue;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d6a930_e) == 0x10, "Struct_140d6a930_e layout");
}

namespace {
// Struct_140d6a930_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d6a930_v8 {
    unsigned char _pad_0[0x4F8];
    void* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d6a930_v8) == 0x500, "Struct_140d6a930_v8 layout");
}

struct Obj;

extern "C" char DAT_141a2c950[];
extern "C" char DAT_141a2c9d8[];
extern "C" char DAT_141a2c480[];
extern "C" char GASArrayCtorFunction_GlobalCtor(char* call);  // 140d6c540
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long* sub_140d6a930(GASArrayCtorFunction* self, long long* stringContext /* src: GUESS (medium) */) {
    GASCFunctionObject_ctor_16080((void**)self, (void**)stringContext, (void*)GASArrayCtorFunction_GlobalCtor);
    ((void**)self)[0] = DAT_141a2c950;
    self->objectInterface = DAT_141a2c9d8;
    const char* flagName = *(const char**)GASArray_SortFlagTable;
    if (flagName) {
        size_t i = 0;
        do {
            alignas(8) unsigned char v12_ff[0x20];  // frame_fix: retail frame object propertyBuffer (propertyBuffer), class 20
            typedef unsigned char v12_ff_t[16];
            v12_ff_t& propertyBuffer = *reinterpret_cast<v12_ff_t*>(v12_ff + 0x0);
            Struct_140d6a930_e* e = (Struct_140d6a930_e*)&((Struct_140d6a930_DAT_141a2c480_el*)GASArray_SortFlagTable)[i];
            ((Struct_140d6a930_v12*)propertyBuffer)->flagValue = e->flagValue;
            Struct_140d6a930_v8* globalContext = (Struct_140d6a930_v8*)*(char**)stringContext;
            char propertyFlags = 3;
            propertyBuffer[0] = 4;
            size_t n = -1;
            do {
                ++n;
            } while (flagName[n]);
            Struct_140d6a930_v15* constStringNode = (Struct_140d6a930_v15*)GASStringManager_CreateConstStringNode((char*)globalContext->stringManager, flagName, n, 0);
            ++constStringNode->refCount;
            (*(unsigned char (**)(char*, long long*, long long*, char*, unsigned char*))((Struct_140d6a930_unk20*)self->objectInterface)->unk50)(
                (char*)&self->objectInterface, stringContext, (long long*)&constStringNode, (char*)propertyBuffer, (unsigned char*)&propertyFlags);
            if (--constStringNode->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)constStringNode);
            GASValue_dtor((char*)propertyBuffer);
            ++i;
            flagName = ((Struct_140d6a930_DAT_141a2c480_el*)GASArray_SortFlagTable)[i].name;
        } while (flagName);
    }
    return (unsigned long long*)self;
}
