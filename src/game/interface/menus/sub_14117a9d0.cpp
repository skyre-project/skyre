// name: FxValue_AssignAndInvokeCall  // src: GUESS (confidence: medium) (fetches a GFxValue from provider, assigns type-4 value, dispatches "call")
// sub_14117a9d0 -- fetch a GFxValue out of a provider, assign val (type 4) to it, and dispatch "call".
#include "types/Struct_140d00380.h"
#include "engine_slots.h"
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, void* tag, void* obj);  // 140cf6830: GFxValue::ObjectInterface::ObjectAddRef
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890: GFxValue::ObjectInterface::ObjectRelease
extern "C" long long GFxMovieView_InvokeNoReturn(void*, const char*, void*, unsigned int);  // 140d00380: GFxMovieView::InvokeNoReturn

namespace {
__forceinline bool has_managed_bit(unsigned f) {
    return (unsigned char)(f >> 6) & 1;
}
struct Var {
    void* a;                            // +0x00
    unsigned flags;                     // +0x08
    int* b;                             // +0x10
};
struct TmpVar : Var {
    ~TmpVar() {
        if (has_managed_bit(flags))
            GFxValue_ObjectInterface_ObjectRelease(a, this, b);
    }
};
struct Provider {
    void** vt;
};
}

extern "C" long long sub_14117a9d0(Struct_140d00380* ctx /* src: GUESS (low) */, int* val /* src: GUESS (medium) */, Provider* prov /* src: GUESS (medium) */) {
    Var* out = 0;  // src: GUESS (medium) (filled by provider vtable slot 1)
    unsigned int status = ((unsigned int (*)(void*, Var**))((const FxResponseArgsBase_vtbl*)prov->vt)->GetValues)(prov, &out);  // src: GUESS (low) (vtable call return code)
    {
        TmpVar t;
        t.a = 0;
        t.flags = 4;
        t.b = val;
        Var* dst = out;  // src: GUESS (medium) (destination GFxValue slot)
        if (dst != &t) {
            if (has_managed_bit(dst->flags)) {
                GFxValue_ObjectInterface_ObjectRelease(dst->a, dst, dst->b);
                dst->a = 0;
            }
            dst->flags = t.flags;
            int* obj = t.b;  // src: GUESS (medium) (object pointer copied from temp)
            dst->b = obj;
            if (has_managed_bit(t.flags)) {
                dst->a = t.a;
                GFxValue_ObjectInterface_ObjectAddRef(t.a, dst, obj);
            }
        }
    }
    return GFxMovieView_InvokeNoReturn(ctx, "call", out, status);
}
