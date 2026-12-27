// AddCallbackVisitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AddCallbackVisitor.h
#include "types/Struct_14117acc0.h"
#include "types/AddCallbackVisitor.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a9c2c0[];
extern "C" long RefCountImpl_AddRef(void*);  // 140cf31e0
extern "C" __int64 RefCountImpl_Release(__int64);  // 140cf3250
extern "C" long long Scaleform_String_BernsteinHashFunction(const void*, long long, long long);  // 140cfe210
extern "C" unsigned long long BSScaleform_StringTable_Insert(void*, void*, void*, unsigned long long);  // 14117ae60
namespace {
struct Hold {
    __int64 a;
    __int64 b;
    ~Hold() {
        if (a) RefCountImpl_Release(a);
    }
};
}

// sub_14117b210  name: AddCallbackVisitor::~AddCallbackVisitor  // src: COMMONLIB (vtable slot 0x0: ~AddCallbackVisitor() override = default)
// sub_14117b210: FxDelegateHandler::CallbackProcessor scalar deleting dtor (vtbl store, optional free of 0x18 bytes, returns this)
AddCallbackVisitor* AddCallbackVisitor::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14117b210);
    *((void**)this) = FxDelegateHandler_CallbackProcessor_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_14117b440  name: AddCallbackVisitor::Process  // src: LE_MAP (?Process@AddCallbackVisitor@@UAEXABVGString@@P6AXABVFxDelegateArgs@@@Z@Z, matched by vtable slot 0x1 of AddCallbackVisitor)
// Refcount-guarded dispatch: holds a1->[8] across sub_14117ae60, then releases it.
__int64 AddCallbackVisitor::Process(GString* key /* src: GUESS (low) */, __int64 context /* src: GUESS (low) */) {
    SKD_FN(14117b440);
    Hold holder;  // src: GUESS (medium)
    holder.a = 0;
    __int64 handler = (__int64)this->handler;
    if (handler)
        RefCountImpl_AddRef((void*)handler);
    holder.a = handler;
    holder.b = context;
    Struct_14117acc0* callbackHash = (Struct_14117acc0*)this->hash;  // src: GUESS (low)
    __int64 args[2];  // src: GUESS (medium)
    args[0] = (__int64)key;
    args[1] = (__int64)&holder;
    __int64 nameStr = (*((unsigned __int64*)key) & 0xFFFFFFFFFFFFFFFCull) + 0xC;  // src: GUESS (medium)
    size_t len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
    do
        ++len;
    while (*(char*)(nameStr + len));
    __int64 hashValue = Scaleform_String_BernsteinHashFunction((const void*)nameStr, len, 0x1505);  // src: GUESS (medium)
    __int64 dispatchResult = BSScaleform_StringTable_Insert(callbackHash, callbackHash, args, hashValue);  // src: GUESS (medium)
    if (holder.a) {
        __int64 held = holder.a;  // src: GUESS (low)
        holder.a = 0;
        return RefCountImpl_Release(held);  // src: GUESS (low)
    }
    return dispatchResult;  // src: GUESS (low)
}
