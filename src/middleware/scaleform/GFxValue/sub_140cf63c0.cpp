// name: GASUserDefinedFunctionObject::InvokeImpl  // src: GUESS (confidence: medium) (turns this and the arguments into GFxValues, calls the function handler and takes the result back)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cf63c0: call a native function handler (a1+0x68, vfunc 8) from the AS side: converts the "this" value
// (a2+0x10) and each argument (a2+0xc7f0 list) to GFx::Value form (24-byte {iface, type, data}) in a growing
// array, builds the params block, invokes the handler and converts the returned value back (sub_140cf4ee0).
#include "types/GASFnCall.h"
#include "types/Struct_140cf58e0.h"

namespace {
// Struct_Obj_f30: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Obj_f30 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140cf63c0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf63c0_v5 {
    unsigned char _pad_0[0x68];
    char* handler;                        // 68  src: GUESS (medium)
    long long user;                    // 70  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf63c0_v5) == 0x78, "Struct_140cf63c0_v5 layout");
}
extern "C" char GASValue_SetAsObjectInterface(char* self, char* a2);  // 140d0d810
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" void* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void GFxMovieRoot_ASValue2GFxValue(char* a1, void* env, const unsigned char* source, char* tag);  // 140cf3700
extern "C" void GArrayDataBase_GFxValue_Reserve(long long* self, long long pheapAddr, unsigned long long newCapacity);  // 140cf70c0
extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" void* GASObjectInterface_ToASObject_14790(void* self);  // 140d14790
extern "C" void GFxValue_ReleaseManagedValue(char* self);  // 140cf6e60
extern "C" void GFxMovieRoot_GFxValue2ASValue(char* root, char* source, unsigned char* scratch);  // 140cf4ee0
extern "C" void GASValue_dtor(unsigned char* a);  // 140d0be30
extern "C" long long GArrayDataBase_dtor_f3300(void** self);  // 140cf3300
extern "C" long long GASFnCall_Arg(void* self, int idx);  // 140d0c7f0

namespace {
struct Val {
    long long iface;
    unsigned type;
    long long data;
};
struct Arr {
    Val* data;
    unsigned long long size;
    unsigned long long cap;
};
struct Params {
    Val* ret;
    void* ctx;
    Val* thisv;
    Val* args;
    Val* args1;
    int argc;
    long long user;
};

// take the reference the stored copy owns (retail's inlined Value copy-ctor)
inline void addRef(Val* e, const Val& v) {
    unsigned t = v.type & 0x8f;
    e->iface = v.iface;
    char* d = (char*)v.data;
    if (t == 4) {
        ++((Struct_Obj_f30*)d)->unk10;
    } else if (t == 5) {
        RefCountImpl_AddRef(d - 0x18);
    } else if (t > 5) {
        if (t <= 7) {
            char* r = (char*)GASObjectInterface_ToASObject_14790(d);
            *(unsigned*)&((Struct_140cf58e0*)r)->refCount = (*(unsigned*)&((Struct_140cf58e0*)r)->refCount + 1) & 0x8fffffff;
        } else if (t == 8) {
            ++*(int*)d;
        }
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140cf63c0(char* delegateBase /* src: GUESS (medium) */, GASFnCall* fnCall) {
    char* environment = (char*)fnCall->Env;
    char* const savedEnvironment = environment;
    Struct_140cf63c0_v5* copy = (Struct_140cf63c0_v5*)delegateBase;
    Arr arr;
    arr.data = 0;
    arr.size = 0;
    arr.cap = 0;
    Val pdestVal;
    pdestVal.iface = 0;
    pdestVal.type = 0;
    Val gfxVal;
    gfxVal.iface = 0;
    gfxVal.type = 0;
    unsigned char storage[32];
    storage[0] = 0;
    if (fnCall->ThisPtr) {
        GASValue_SetAsObjectInterface((char*)storage, (char*)fnCall->ThisPtr);
    } else {
        GASValue_DropRefs(storage);
        storage[0] = 1;
    }
    GFxMovieRoot_ASValue2GFxValue((char*)GASEnvironment_GetMovieRoot(environment), environment, storage, (char*)&pdestVal);
    unsigned long long index = 1;
    GArrayDataBase_GFxValue_Reserve((long long*)&arr, (long long)&arr, 1);
    Val* data = arr.data;
    arr.size = 1;
    data[0].iface = 0;
    data[0].type = pdestVal.type;
    data[0].data = pdestVal.data;
    if (pdestVal.type & 0x40) {
        data[0].iface = pdestVal.iface;
        addRef(&data[0], pdestVal);
    }
    unsigned innerIndex = 0;
    if (fnCall->NArgs > 0) {
        do {
            Val argValue;
            argValue.iface = 0;
            argValue.type = 0;
            unsigned char* argument = (unsigned char*)GASFnCall_Arg(fnCall, innerIndex);
            GFxMovieRoot_ASValue2GFxValue((char*)GASEnvironment_GetMovieRoot(environment), environment, argument, (char*)&argValue);
            unsigned long long newCapacity = index + 1;
            if (index + 1 >= index) {
                if (newCapacity >= arr.cap) {
                    GArrayDataBase_GFxValue_Reserve((long long*)&arr, (long long)&arr, newCapacity + (newCapacity >> 2));
                    data = arr.data;
                }
            } else {
                Val* releasedElement = &data[index - 1];
                unsigned long long remaining = index - newCapacity;
                if (remaining) {
                    do {
                        if (releasedElement->type & 0x40)
                            GFxValue_ReleaseManagedValue((char*)releasedElement);
                        --releasedElement;
                        --remaining;
                    } while (remaining);
                }
                if (newCapacity < (arr.cap >> 1)) {
                    GArrayDataBase_GFxValue_Reserve((long long*)&arr, (long long)&arr, newCapacity);
                    data = arr.data;
                }
                environment = savedEnvironment;
            }
            Val* newElementEnd = &data[newCapacity];
            arr.size = index + 1;
            ++index;
            newElementEnd[-1].type = argValue.type;
            newElementEnd[-1].iface = 0;
            newElementEnd[-1].data = argValue.data;
            bool maskedBits = (argValue.type >> 6) & 1;
            if (maskedBits) {
                newElementEnd[-1].iface = argValue.iface;
                addRef(&newElementEnd[-1], argValue);
            }
            if (maskedBits)
                GFxValue_ReleaseManagedValue((char*)&argValue);
            ++innerIndex;
        } while ((int)innerIndex < fnCall->NArgs);
        copy = (Struct_140cf63c0_v5*)delegateBase;
    }
    Params params;
    params.ctx = GASEnvironment_GetMovieRoot(environment);
    bool noArgs = fnCall->NArgs <= 0;
    params.ret = &gfxVal;
    params.thisv = &pdestVal;
    if (noArgs)
        params.args1 = 0;
    else
        params.args1 = data + 1;
    char* unk68 = copy->handler;
    params.argc = index - 1;
    params.user = copy->user;
    params.args = data;
    (*(void (**)(char*, Params*))(*(char**)unk68 + 8))(unk68, &params);
    if ((gfxVal.type & 0x8f) != 0)
        GFxMovieRoot_GFxValue2ASValue((char*)GASEnvironment_GetMovieRoot(environment), (char*)&gfxVal, (unsigned char*)fnCall->Result);
    GASValue_dtor(storage);
    if (gfxVal.type & 0x40)
        GFxValue_ReleaseManagedValue((char*)&gfxVal);
    if (pdestVal.type & 0x40)
        GFxValue_ReleaseManagedValue((char*)&pdestVal);
    return GArrayDataBase_dtor_f3300((void**)&arr);
}
