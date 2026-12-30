#include "global_names.h"
// name: GASBitmapData::SetMember  // src: SCALEFORM_SDK (slot 3 of GASBitmapData's vtable 141a322b8 in the GFx 3.3.94 library)
// sub_140dad110: if the member name is exactly "width" or "height", reports the member as handled and returns true; otherwise forwards the same call to GASObject::SetMember.

namespace {

// Compares the name with a literal including its terminating zero; reads only up to the first mismatch.
template <unsigned N>
__forceinline bool NameIs(const char* name, const char (&expected)[N]) {
    for (unsigned i = 0; i < N; ++i) {
        if (name[i] != expected[i])
            return false;
    }
    return true;
}

}  // namespace

// "width" with its terminating zero; src: LE_MAP (string literal at 0x1418448e8)
extern "C" const char DAT_1418448e8[6];
// "height" with its terminating zero; src: LE_MAP (string literal at 0x141844928)
extern "C" const char DAT_141844928[7];

extern "C" char GASObject_SetMember(char* owner, char* environment, long long* a3, char* newVal, char* propFlags);  // 140d13d30

extern "C" char sub_140dad110(char* object /* src: GUESS (high) */, char* environment /* src: GUESS (high) */,
                              long long* nameValue /* src: GUESS (medium) (its first qword points at the member name object) */,
                              char* value /* src: GUESS (high) */, char* extra /* src: GUESS (high) */) {
    // The member name is the first qword of the object that nameValue points to.
    const char* name = *reinterpret_cast<const char* const*>(*nameValue);
    if (NameIs(name, str_width))
        return 1;
    if (NameIs(name, str_height))
        return 1;
    return GASObject_SetMember(object, environment, nameValue, value, extra);
}
