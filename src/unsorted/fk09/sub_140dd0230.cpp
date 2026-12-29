// name: GASPrototype<GASTextSnapshotObject,GASEnvironment>::GetMemberRaw  // src: SCALEFORM_SDK (in GASPrototype<GASTextSnapshotObject,GASEnvironment>'s vtable in the GFx 3.3.94 library)
// sub_140dd0230: compares string entries at (*a2)+0x290 and (*a2)+0x288 against *a3 and dispatches to sub_140d12b80 or sub_140d12990
#include "types/GASStringContext.h"
#include <stdint.h>

// Opaque_140dd0230_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dd0230_a3;

// Opaque_140dd0230_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dd0230_a4;

typedef uint64_t u64;

extern "C" void GASString_ResolveLowercase_Impl(void* self);  // 140d0aa20
extern "C" bool GASObject_GetMemberRaw(void* objectInterface, void* strings, void* name, void* value);  // 140d12990
extern "C" bool GASPrototypeBase_GetMemberRawConstructor(void* prototypePart, void* self, void* strings, void* name, void* result, bool isBuiltinConstructor);  // 140d12b80

namespace {
struct StrNode {
    u64 f0;
    u64 f8;
};

struct Ctx {
    StrNode* ptr;
    unsigned char ver;
};

__forceinline bool MatchEntry(Ctx* ctx, u64** pStr, size_t off) {
    u64* s = *pStr;
    char* base = *(char**)ctx;
    StrNode* target = *(StrNode**)(base + off);
    if (ctx->ver > 6u) {
        return (u64*)target == s;
    }
    if (s[1] == 0) {
        GASString_ResolveLowercase_Impl(s);
        s = *pStr;
    }
    return target->f8 == s[1];
}
}

extern "C" unsigned char sub_140dd0230(long long subobject /* src: GUESS (medium) */, GASStringContext* stringContext, Opaque_140dd0230_a3* name, Opaque_140dd0230_a4* value) {  // src: GUESS (confidence: low) (read off the code: a2 -> GASStringContext)
    Ctx* ctx = (Ctx*)stringContext;
    u64** pStr = (u64**)name;
    bool isFirst = MatchEntry(ctx, pStr, 0x290);
    if (isFirst || MatchEntry(ctx, pStr, 0x288)) {
        return GASPrototypeBase_GetMemberRawConstructor((void*)(subobject + 0x70), (void*)(subobject - 0x20), stringContext, name, value, isFirst);
    }
    return GASObject_GetMemberRaw((void*)subobject, stringContext, name, value);
}
