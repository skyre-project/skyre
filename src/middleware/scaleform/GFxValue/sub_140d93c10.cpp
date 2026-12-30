// name: GASPrototype<GASTextFieldObject, GASEnvironment>::GetMemberRaw  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.638, 1 matched callees agree; declared bool GASPrototype<GASTextFieldObject,GASEnvironment>::GetMemberRaw(GASStringContext *,GASString const &,GASValue *))
// sub_140d93c10 -- ActionScript member get with two well-known names: when the requested name (a3) is the context's
// string at +0x290 or +0x288 (identity for SWF > 6, case-insensitive key compare otherwise), resolve it through
// sub_140d12b80 on the member table (+0x58 / base at -0x20), flagging the +0x290 case; else the generic lookup.
#include "types/GASValue.h"
#include "types/GASStringContext.h"
#include "types/GASString.h"

namespace {
// Struct_same_name_pname: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_same_name_pname {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_same_name_off: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_same_name_off {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_140d93c10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d93c10_self {
    unsigned char _pad_0[0x58];
    unsigned char prototypeBase[0x8];  // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d93c10_self) == 0x60, "Struct_140d93c10_self layout");
}
extern "C" void GASString_ResolveLowercase_Impl(unsigned long long* self);  // 140d0aa20
extern "C" char GASObject_GetMemberRaw(long long objectInterface, long long* strings, long long* name, unsigned char* value);  // 140d12990
extern "C" unsigned char GASPrototypeBase_GetMemberRawConstructor(long long prototypePart, long long self, long long strings, long long* name, unsigned char* result, char isBuiltinConstructor);  // 140d12b80

namespace {
// is the name node `name` the string at env+off? (identity for SWF > 6; else compare the lowercase keys at +8)
inline bool same_name(long long* env, long long* pname, int off) {
    char* ctx = (char*)env[0];
    long long name = *pname;
    if (((GASStringContext*)env)->SWFVersion > 6) return *(long long*)(ctx + off) == name;
    if (!((Struct_same_name_pname*)name)->unk08) {
        GASString_ResolveLowercase_Impl((unsigned long long*)name);
        name = *pname;
    }
    return ((Struct_same_name_off*)(*(char**)(ctx + off)))->unk08 == ((Struct_same_name_pname*)name)->unk08;
}
}

extern "C" unsigned long long sub_140d93c10(Struct_140d93c10_self* self, GASStringContext* env, GASString* pname, GASValue* out) {
    bool isA = same_name((long long*)env, (long long*)pname, 0x290);
    if (isA || same_name((long long*)env, (long long*)pname, 0x288))
        return GASPrototypeBase_GetMemberRawConstructor((long long)&self->prototypeBase, (long long)((char*)self - 0x20), (long long)env, (long long*)pname, (unsigned char*)out, isA);
    return GASObject_GetMemberRaw((long long)self, (long long*)env, (long long*)pname, (unsigned char*)out);
}
