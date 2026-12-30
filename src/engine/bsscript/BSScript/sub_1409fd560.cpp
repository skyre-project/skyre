// name: BSScript::Internal::VirtualMachine::HandleToVariant  // src: GUESS (confidence: low) (resolves a handle to a bound object via VM vtable calls, then assigns it into an output Variant)
// sub_1409fd560: resolves and wraps a script variable/object variant from a type/context handle
#include "types/ScriptBoundObjectRef.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/BSScript__ObjectBindPolicy.h"
#include "global_names.h"  // global names
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_1409fd560_resolvedKey: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409fd560_resolvedKey {
    unsigned char _pad_0[0x8];
    unsigned long long name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409fd560_resolvedKey) == 0x10, "Struct_1409fd560_resolvedKey layout");
}

namespace {
struct Rec;
struct Variant {
    unsigned long long f0;
    unsigned long long f8;
};
}

extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_90830(void* self, void* srcObj);  // 141490830
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src);  // 141491b00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" unsigned long long* sub_1409fd560(unsigned long long* out /* src: GUESS (medium) */,
                                             long long handle /* src: GUESS (medium) */,
                                             void** ctx /* src: GUESS (medium) */) {
    *out = 0;
    *(unsigned int*)out = 0;
    out[1] = 0;
    if (!handle)
        return out;  // src: GUESS (low)

    volatile long* candidate = nullptr;  // src: GUESS (medium) out-param of vtbl+0x50 query
    bool found = (*(bool(__fastcall**)(void*, unsigned int, volatile long**))((char*)*ctx + 0x50))(ctx, 0x3E, &candidate);  // src: GUESS (low)
    volatile long* candidateRef = candidate;  // src: GUESS (medium) copy used for release
    unsigned long long resolvedKey;  // src: GUESS (medium) key derived from candidate, 0 if invalid
    if (found) {
        if (candidateRef)
            resolvedKey = (unsigned long long)candidateRef;
        else
            resolvedKey = 1;
    } else {
        resolvedKey = 1;
    }

    // Drop the reference taken by the query; free when last reference goes.
    if (candidateRef && _InterlockedExchangeAdd(candidateRef, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)candidateRef);
        operator_delete_sized((void*)candidateRef, 0x38);
    }

    // Reject small, reserved or odd keys.
    if ((unsigned int)resolvedKey < 0x10 || (unsigned int)(resolvedKey - 0xB) <= 4 || (resolvedKey & 1) != 0)
        resolvedKey = 0;

    ScriptBoundObjectRef* boundObject = 0;  // src: GUESS (medium) script object bound from the key
    void* typeCtx = (*(void*(__fastcall**)(void*))((char*)*ctx + 0x168))(ctx);  // src: GUESS (low)
    void* typeInfo = (*(void*(__fastcall**)(void*, unsigned int, long long))(*(char**)typeCtx + 0x20))(typeCtx, 0x3E, handle);  // src: GUESS (low)
    if (!(*(bool(__fastcall**)(void*, void*, unsigned long long, long long*))((char*)*ctx + 0xE0))(
            ctx, typeInfo, ((Struct_1409fd560_resolvedKey*)resolvedKey)->name, (long long*)&boundObject) &&
        (*(bool(__fastcall**)(void*, unsigned long long, long long*))((char*)*ctx + 0xA8))(
            ctx, resolvedKey + 8, (long long*)&boundObject)) {
        if (!boundObject)
            goto LABEL_AFTER_ASSIGN;

        void** typeCtx2 = (void**)(*(void*(__fastcall**)(void*))((char*)*ctx + 0x168))(ctx);  // src: GUESS (low)
        unsigned int innerKey = 0;  // src: GUESS (low) out of vtbl+0x68 lookup
        volatile long* heldRef = nullptr;  // src: GUESS (medium) refcounted holder, released below
        volatile long* heldRefDtor = nullptr;  // src: GUESS (medium) same holder kept for final release
        volatile long* boundRef = (volatile long*)boundObject->object;  // src: GUESS (medium) field at +8 of bound object
        if (boundRef) {
            heldRef = boundRef;
            _InterlockedIncrement(boundRef);
            heldRefDtor = boundRef;
        }

        if ((*(bool(__fastcall**)(void*, const void*, unsigned int*))((char*)*ctx + 0x68))(
                ctx, (const char*)heldRef + 8, &innerKey)) {
            void* formInfo = (*(void*(__fastcall**)(void*, unsigned int, long long))((char*)*typeCtx2 + 0x20))(typeCtx2, 0x3E, handle);  // src: GUESS (low)
            if ((*(bool(__fastcall**)(void*, unsigned int, void*))((char*)*typeCtx2 + 0x8))(typeCtx2, innerKey, formInfo) ||
                formInfo == (*(void*(__fastcall**)(void*))((char*)*typeCtx2 + 0x18))(typeCtx2)) {
                BSScript__ObjectBindPolicy* binder = (BSScript__ObjectBindPolicy*)(*(char*(__fastcall**)(void*))((char*)*ctx + 0x178))(ctx);  // src: GUESS (low)
                binder->BindObject(&boundObject, formInfo);
            }
        }

        // Release the temporary holder reference.
        if (heldRef && _InterlockedExchangeAdd(heldRef, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)heldRefDtor);
            operator_delete_sized((void*)heldRefDtor, 0x38);
        }
    }

    if (boundObject) {
        Variant wrapped;  // src: GUESS (medium) temporary variant wrapping the key
        wrapped.f0 = resolvedKey;
        wrapped.f8 = 0;
        BSScript_Variable_Assign(out, &wrapped);  // src: GUESS (low)
        BSScript_Variable_Cleanup(&wrapped);
        BSScript_Variable_FromObject_90830(out, &boundObject);  // src: GUESS (low)
    }

LABEL_AFTER_ASSIGN:
    ScriptBoundObjectRef* releasable = boundObject;  // src: GUESS (medium) object to drop at exit
    if (releasable && !BSScript_Object_DecRef((BSScript__Object*)releasable)) {
        BSScript_Object_Dtor(releasable);
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(releasable, false);
    }

    return out;  // src: GUESS (low)
}
