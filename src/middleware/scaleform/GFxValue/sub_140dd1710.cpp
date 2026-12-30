// name: GASImeCtorFunction::GASImeCtorFunction  // src: GUESS (confidence: high) (constructor: GASCFunctionObject's, then the vtables of GASImeCtorFunction)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd1710: init object (vtables, sub-object), then per-entry table loop calling vfunc +0x50 with refcounted pool string.
#include "types/GVClass_141a387c0.h"
#include "types/GASCFunctionObject.h"
#include "global_names.h"

namespace {
// Struct_140dd1710_DAT_141a38350: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dd1710_DAT_141a38350 {
    unsigned char _pad_0[0x8];
    int intValue;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140dd1710_v12: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd1710_v12 {
    unsigned char _pad_0[0x8];
    int intValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1710_v12) == 0xC, "Struct_140dd1710_v12 layout");
}

namespace {
// Struct_140dd1710_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1710_v15 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1710_v15) == 0x14, "Struct_140dd1710_v15 layout");
}

namespace {
// Struct_140dd1710_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd1710_v8 {
    unsigned char _pad_0[0x4F8];
    void* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd1710_v8) == 0x500, "Struct_140dd1710_v8 layout");
}
extern "C" void GASObjectProto_GlobalCtor(char* fnCall);  // 140d12ea0
extern "C" char DAT_141a387c0[];
extern "C" char DAT_141a38850[];
extern "C" char DAT_141a382e0[];
extern "C" char DAT_141a38350[];
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(GASCFunctionObject* self, void** str, void* owner);  // 140d16080
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(struct Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASAsBroadcaster_InitializeInstance_b95c0(long long* a, void** b);  // 140db95c0
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140dd1710(GVClass_141a387c0* self, long long* stringContext /* src: GUESS (medium) */) {
    GASCFunctionObject_ctor_16080(self, (void**)stringContext, (void*)GASObjectProto_GlobalCtor);
    *(void**)self = DAT_141a387c0;
    self->objectInterfaceVtable = DAT_141a38850;
    GASAsBroadcaster_InitializeInstance_b95c0(stringContext, &self->objectInterfaceVtable);
    GASNameFunction_AddConstMembers(&self->objectInterfaceVtable, stringContext, (long long*)DAT_141a382e0, 7);
    const char* nameText = *(const char**)GASImeCtorFunction_GASNumberConstTable;
    if (nameText) {
        size_t offset = 0;
        do {
            size_t position = -1;
            alignas(8) unsigned char v12_ff[0x20];  // frame_fix: retail frame object frameBuffer (frameBuffer), class 20
            typedef char v12_ff_t[16];
            v12_ff_t& frameBuffer = *reinterpret_cast<v12_ff_t*>(v12_ff + 0x0);
            unsigned char propertyFlags = 7;
            Struct_140dd1710_v15* constStringNode;
            ((Struct_140dd1710_v12*)frameBuffer)->intValue = ((Struct_140dd1710_DAT_141a38350*)((char*)GASImeCtorFunction_GASNumberConstTable + offset))->intValue;
            Struct_140dd1710_v8* globalContext = (Struct_140dd1710_v8*)*(char**)stringContext;
            frameBuffer[0] = 4;
            do {
                ++position;
            } while (nameText[position]);
            constStringNode = (Struct_140dd1710_v15*)GASStringManager_CreateConstStringNode((char*)globalContext->stringManager, nameText, position, 0);
            ++constStringNode->refCount;
            void** obj = &self->objectInterfaceVtable;
            (*(void (**)(void*, long long*, long long*, char*, unsigned char*))((char*)*obj + 0x50))(
                obj, stringContext, (long long*)&constStringNode, frameBuffer, &propertyFlags);
            if ((constStringNode->refCount)-- == 1)
                GASStringNode_ReleaseNode((struct Obj*)constStringNode);
            GASValue_dtor(frameBuffer);
            offset += 16;
            nameText = *(const char**)(GASImeCtorFunction_GASNumberConstTable + offset);
        } while (nameText);
    }
    return (void**)self;
}
