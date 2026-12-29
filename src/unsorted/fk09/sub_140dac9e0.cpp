// name: GASPrototype<GASBitmapData, GASEnvironment>::GetMemberRaw  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.638, 1 matched callees agree; declared bool GASPrototype<GASBitmapData,GASEnvironment>::GetMemberRaw(GASStringContext *,GASString const &,GASValue *))
// sub_140dac9e0: GFx property dispatch helper checking +0x290 and +0x288 symbol entries before delegating
#include "types/GASStringContext.h"
#include <stdint.h>

// Opaque_140dac9e0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dac9e0_a3;

// Opaque_140dac9e0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dac9e0_a4;

typedef uint64_t u64;

extern "C" void GASString_ResolveLowercase_Impl(void* self);  // 140d0aa20
extern "C" bool GASObject_GetMemberRaw(void* objectInterface, void* strings, void* name, void* value);  // 140d12990
extern "C" bool GASPrototypeBase_GetMemberRawConstructor(void* prototypePart, void* self, void* strings, void* name, void* result, bool isBuiltinConstructor);  // 140d12b80

namespace {
struct Ctx {
    u64* table;
    unsigned char mode;
};

__forceinline bool MatchEntry(Ctx* ctx, u64* target, long long* keySlot) {
    u64* key = (u64*)*keySlot;
    if (ctx->mode > 6) {
        return target == key;
    }
    if (key[1] == 0) {
        GASString_ResolveLowercase_Impl(key);
        key = (u64*)*keySlot;
    }
    return target[1] == key[1];
}
}  // namespace

extern "C" char sub_140dac9e0(long long subobject /* src: GUESS (medium) */, GASStringContext* stringContext, Opaque_140dac9e0_a3* name, Opaque_140dac9e0_a4* value) {  // src: GUESS (confidence: low) (read off the code: a2 -> GASStringContext)
    GASStringContext* ctx = stringContext;
    bool isFirst = MatchEntry((Ctx*)ctx, (u64*)((u64*)ctx->pContext)[0x290 / 8], (long long*)name);
    if (!isFirst && !MatchEntry((Ctx*)ctx, (u64*)((u64*)ctx->pContext)[0x288 / 8], (long long*)name)) {
        return GASObject_GetMemberRaw((void*)subobject, stringContext, name, value);
    }
    return GASPrototypeBase_GetMemberRawConstructor((void*)(subobject + 0x58), (void*)(subobject - 0x20), stringContext, name, value, isFirst);
}
