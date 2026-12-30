// name: GASValue::ToFunction  // src: SCALEFORM_SDK (called from a matched function 0.851, 2 matched callees agree; declared GASFunctionRef GASValue::ToFunction(GASEnvironment const *)const)
// sub_140d0df40 -- copy a Value into `dst`: type 8 duplicates the ref (masked refcount bump) and its
// secondary via sub_140d17890; type 0xb defers to sub_140d0d4c0; any other type yields an empty value.
#include "types/GASValue.h"
#include "types/Struct_140d0cbf0.h"
#include "types/GFxValueTaggedSlot.h"
#include "types/GASEnvironment.h"
extern "C" void GASFunctionRefBase_SetLocalFrame(GFxValueTaggedSlot*, void*, unsigned char);  // 140d17890
extern "C" void GASValue_ResolveFunctionName(GASValue*, GFxValueTaggedSlot*, const void*);  // 140d0d4c0
extern "C" long long* sub_140d0df40(GASValue* src, GFxValueTaggedSlot* dst, const GASEnvironment* environment /* src: SCALEFORM_SDK (declared GASEnvironment const *) */) {
    if ((char)src->T != 8) {
        if ((char)src->T != 0xb) {
            dst->type = 0;
            dst->objectInterface = 0;
            dst->value = 0;
            return (long long*)dst;
        }
        GASValue_ResolveFunctionName(src, dst, environment);  // retail passes the incoming r8 through
        return (long long*)dst;
    }
    dst->type = 0;
    Struct_140d0cbf0* o = (Struct_140d0cbf0*)src->payload;
    dst->objectInterface = (long long)o;
    if (o) o->refCount = ((unsigned int)o->refCount + 1u) & 0x8fffffffu;
    dst->value = 0;
    if ((long long)(int64_t)src->localFrame != 0)
        GASFunctionRefBase_SetLocalFrame(dst, (void*)(int64_t)src->localFrame, (char)src->weakFlags & 1);
    return (long long*)dst;
}
