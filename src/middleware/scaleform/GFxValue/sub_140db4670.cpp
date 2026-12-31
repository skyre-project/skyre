// name: GASNumberCtorFunction::GASNumberCtorFunction  // src: GUESS (confidence: high) (constructor: GASCFunctionObject's, then the vtables of GASNumberCtorFunction)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scaleform Number constructor object initializer
#include "types/GVClass_141a33ae0.h"
#include <stdint.h>
#include <stddef.h>
#include "types/GASCFunctionObject.h"
#include "global_names.h"

namespace {
// Struct_140db4670_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db4670_v10 {
    unsigned char _pad_0[0x4F8];
    void* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db4670_v10) == 0x500, "Struct_140db4670_v10 layout");
}

namespace {
struct Obj {
    char pad[0x10];
    uint32_t refCount;
};
struct ASVal {
    unsigned char type;
    char pad[7];
    double num;
    char pad2[16];
};
struct TableEntry {
    const char* name;
    double (*getter)();
};
}

extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GASNumberCtorFunction_GlobalCtor(char* call);  // 140db5010
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30

extern "C" void* vtbl_141a33ae0[];
extern "C" void* vtbl_141a33b68[];
extern "C" TableEntry DAT_141a33750[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140db4670(GVClass_141a33ae0* self, void** stringContext /* src: GUESS (medium) */) {
    GASCFunctionObject_ctor_16080((void**)self, stringContext, (void*)GASNumberCtorFunction_GlobalCtor);
    *(void**)self = vtbl_141a33ae0;
    self->objectInterface = vtbl_141a33b68;
    if (GASNumberConstTable[0].name != nullptr) {
        TableEntry* tableEntry = GASNumberConstTable;
        size_t index = 0;
        size_t curIndex = 0;
        do {
            char propertyFlags = 7;
            double count = GASNumberConstTable[curIndex].getter();
            const char* name = tableEntry->name;
            size_t position = -1;
            Struct_140db4670_v10* globalContext = (Struct_140db4670_v10*)*stringContext;
            ASVal asVal;
            asVal.num = count;
            asVal.type = 3;
            do {
                ++position;
            } while (name[position] != 0);
            Obj* constStringNode = (Obj*)GASStringManager_CreateConstStringNode((char*)globalContext->stringManager, name, position, 0);
            ++constStringNode->refCount;
            (*(void (**)(void**, void**, Obj**, char*, char*))(*(uintptr_t*)self->objectInterface + 0x50))(
                &self->objectInterface,
                stringContext,
                &constStringNode,
                (char*)&asVal,
                &propertyFlags);
            Obj* nameNode = constStringNode;
            if (--nameNode->refCount == 0)
                GASStringNode_ReleaseNode(nameNode);
            GASValue_dtor((char*)&asVal);
            ++index;
            curIndex = index;
            tableEntry = &GASNumberConstTable[index];
        } while (tableEntry->name != nullptr);
    }
    return (void**)self;
}
