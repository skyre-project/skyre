// name: GASGlobalContext::ResolveFunctionName  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.620, 6 matched callees agree; declared GASFunctionObject * GASGlobalContext::ResolveFunctionName(GASString const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2def0: cache lookup in a1+0x510 map; on miss, build entry via vtable, refcount-link and insert.
// sweep1: two 0x18-byte {ref, secondary, flags} frame objects, as retail lays them out:
//   tmp [rsp+0x38] -- the factory (*entry)(&tmp, a1) fills it and returns a pointer to the value to copy;
//   val [rsp+0x20] -- the copy (ref with masked refcount bump + secondary via sub_140d17890).
// The tmp is released (fields of TMP, flags at tmp+0x10), then val is stored into the inserted node and released.
// Ours passed &result (an 8-byte local) to the factory and released val's fields in place of tmp's.
#include "types/GRefCountBaseGC_323.h"
#include "types/GASStringNode.h"
#include "types/GASString.h"
#include "types/GASGlobalContext.h"
#include "types/GASFunctionObject.h"

namespace {
// Struct_140d2def0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2def0_v10 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2def0_v10) == 0x14, "Struct_140d2def0_v10 layout");
}

namespace {
// Struct_140d2def0_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2def0_v18 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2def0_v18) == 0x14, "Struct_140d2def0_v18 layout");
}

namespace {
// Struct_140d2def0_v33: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2def0_v33 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2def0_v33) == 0x14, "Struct_140d2def0_v33 layout");
}

namespace {
// Struct_140d2def0_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2def0_v19 {
    void* factory;                        // 00  src: GUESS (medium)
    long long reference;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d2def0_v19) == 0x10, "Struct_140d2def0_v19 layout");
}

namespace {
// Struct_140d2def0_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2def0_v2 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d2def0_v2) == 0x18, "Struct_140d2def0_v2 layout");
}

namespace {
// Struct_140d2def0_v9: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2def0_v9 {
    long long functionObject;                    // 00  src: GUESS (medium)
    long long frame;                    // 08  src: GUESS (low)
    char flags;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140d2def0_v9) == 0x18, "Struct_140d2def0_v9 layout");
}
struct Obj;
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASFunctionRefBase_SetLocalFrame(void* v, char* ref, unsigned char weak);  // 140d17890
extern "C" void* GHashSetBase_GHashNode_GASString_GASClassRegistration_Get(char* map, long long* key);  // 140d27330
extern "C" void* GASGlobalContext_GetBuiltinClassRegistrar(char* self, long long* key);  // 140d276a0

namespace {
struct RefVal {  // 0x18
    long long ref;                      // +0x00
    long long sec;                      // +0x08
    unsigned char flags;                // +0x10
};
static_assert(sizeof(RefVal) == 0x18, "RefVal size");

inline void release(long long p) {
    if (p) {
        int c = ((GRefCountBaseGC_323*)p)->RefCount;
        if ((c & 0x3ffffff) != 0) {
            ((GRefCountBaseGC_323*)p)->RefCount = c - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)p);
        }
    }
}
}

extern "C" GASFunctionObject* sub_140d2def0(GASGlobalContext* self, GASString* functionName) {
    GASStringNode* node = functionName->pNode;
    Struct_140d2def0_v33* className = (Struct_140d2def0_v33*)node;
    int refCount = node->RefCount;
    node->RefCount = refCount + 1;
    Struct_140d2def0_v19* hashSetBase = (Struct_140d2def0_v19*)GHashSetBase_GHashNode_GASString_GASClassRegistration_Get((char*)&self->BuiltinClassesRegistry, (long long*)&className);
    node->RefCount = refCount;
    if (!hashSetBase) {
        if (!refCount)
            GASStringNode_ReleaseNode((Obj*)node);
        return nullptr;
    }
    if (!refCount)
        GASStringNode_ReleaseNode((Obj*)node);
    long long result = hashSetBase->reference;
    if (result)
        return (GASFunctionObject*)result;

    RefVal tmp;
    RefVal val;
    Struct_140d2def0_v9* foundRef = (Struct_140d2def0_v9*)(((void* (*)(RefVal*, char*))hashSetBase->factory))(&tmp, (char*)self);
    val.flags = 0;
    Struct_140d2def0_v10* unk00 = (Struct_140d2def0_v10*)foundRef->functionObject;
    val.ref = (long long)unk00;
    if (unk00)
        unk00->refCount = (unk00->refCount + 1) & 0x8fffffff;
    val.sec = 0;
    long long localFrame = foundRef->frame;
    if (localFrame)
        GASFunctionRefBase_SetLocalFrame(&val, (char*)localFrame, foundRef->flags & 1);

    // release the factory temporary
    if ((tmp.flags & 2) == 0)
        release(tmp.ref);
    tmp.ref = 0;
    if ((tmp.flags & 1) == 0)
        release(tmp.sec);

    className = (Struct_140d2def0_v33*)functionName->pNode;
    ++className->refCount;
    Struct_140d2def0_v19* builtinClassRegistrar = (Struct_140d2def0_v19*)GASGlobalContext_GetBuiltinClassRegistrar((char*)self, (long long*)&className);
    Struct_140d2def0_v18* reference = (Struct_140d2def0_v18*)val.ref;
    if (reference) {
        ++reference->refCount;
        reference->refCount &= 0x8fffffff;
    }
    release(builtinClassRegistrar->reference);
    builtinClassRegistrar->reference = (long long)reference;

    // release the copy
    if ((val.flags & 2) == 0)
        release(val.ref);
    val.ref = 0;
    if ((val.flags & 1) == 0)
        release(val.sec);
    val.sec = 0;
    return (GASFunctionObject*)builtinClassRegistrar->reference;
}
