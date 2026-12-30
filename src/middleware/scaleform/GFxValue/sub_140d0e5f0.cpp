// name: GASValue::ToObjectInterface  // src: GUESS (confidence: medium) (the object interface of a character or of the object it holds, or null)
// sub_140d0e5f0 -- resolve a Value's object: kind 7 looks the (ctx-derived key) up in the map held
// in the value and returns the entry + 0x98 (null stays null); any other kind goes through
// sub_140d0e3b0 and returns result + 0x20 (null stays null).
#include "types/GASValue.h"

namespace {
// Struct_140d0e5f0_v: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0e5f0_v {
    char unk00;  // 00
    unsigned char _pad_1[0x7];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140d0e5f0_v) == 0x10, "Struct_140d0e5f0_v layout");
}
extern "C" void* GASEnvironment_GetMovieRoot(void*);  // 140d27d70
extern "C" long long GFxCharacterHandle_ResolveCharacter(void*, void*);  // 140d37030
extern "C" long long GASValue_ToObject(char*, long long);  // 140d0e3b0
extern "C" long long sub_140d0e5f0(GASValue* v, long long ctx) {
    if ((char)v->T == 7) {
        long long r = 0;
        if (ctx != 0 && v->payload != nullptr) {
            void* k = GASEnvironment_GetMovieRoot((void*)ctx);
            r = GFxCharacterHandle_ResolveCharacter(v->payload, k);
        }
        return r ? r + 0x98 : 0;
    }
    long long r = GASValue_ToObject((char*)v, ctx);
    if (r == 0) return 0;
    return r + 0x20;
}
