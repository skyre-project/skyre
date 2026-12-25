// name: GASValue::ToDebugString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.850; declared GASString GASValue::ToDebugString(GASEnvironment *)const)
// sub_140d0df10: calls sub_140d0ead0(v, out, ctx, -1, true) and returns out.
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, bool noMeta);  // 140d0ead0

extern "C" long long* sub_140d0df10(GASValue* v, GASEnvironment* out, long long ctx) {
    GASValue_ToStringImpl((char*)v, (long long*)out, ctx, -1, true);
    return (long long*)out;
}
