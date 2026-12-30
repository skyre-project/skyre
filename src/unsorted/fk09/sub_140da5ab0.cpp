// name: GASColorTransformObject::SetMember  // src: SCALEFORM_SDK (slot 3 of GASColorTransformObject's vtable 141a312b8 in the GFx 3.3.94 library)
// sub_140da5ab0: GFx ColorTransform AS2 SetMember handler
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
struct GASEnvironment;
struct GASObject;
struct GASPropFlags;
struct GASValue;

// Opaque_140da5ab0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140da5ab0_a2;

// Opaque_140da5ab0_a5: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140da5ab0_a5;

namespace {
struct Val;
}

extern "C" double GASValue_ToNumber(void* v, GASEnvironment* env);  // 140d0e090
extern "C" char GASObject_SetMember(GASObject* owner, GASEnvironment* environment, void* a3, const GASValue* newVal, const GASPropFlags* propFlags);  // 140d13d30

#pragma intrinsic(strcmp)

extern "C" char sub_140da5ab0(float* colorTransform /* src: GUESS (medium) */, Opaque_140da5ab0_a2* environment /* src: GUESS (medium) */, s64* propertyName /* src: GUESS (medium) */, Val* source /* src: GUESS (medium) */, Opaque_140da5ab0_a5* flags /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: colorTransform -> float*)
    const char* name = *(const char**)(*propertyName);
    float* self = colorTransform;

    if (strcmp(name, "redMultiplier") == 0) {
        self[0x12] = GASValue_ToNumber(source, (GASEnvironment*)environment);
        return 1;
    }
    if (strcmp(name, "greenMultiplier") == 0) {
        self[0x14] = GASValue_ToNumber(source, (GASEnvironment*)environment);
        return 1;
    }
    if (strcmp(name, "blueMultiplier") == 0) {
        self[0x16] = GASValue_ToNumber(source, (GASEnvironment*)environment);
        return 1;
    }
    if (strcmp(name, "alphaMultiplier") == 0) {
        self[0x18] = GASValue_ToNumber(source, (GASEnvironment*)environment);
        return 1;
    }
    if (strcmp(name, "redOffset") == 0) {
        self[0x13] = GASValue_ToNumber(source, (GASEnvironment*)environment);
        return 1;
    }
    if (strcmp(name, "greenOffset") == 0) {
        self[0x15] = GASValue_ToNumber(source, (GASEnvironment*)environment);
        return 1;
    }
    if (strcmp(name, "blueOffset") == 0) {
        self[0x17] = GASValue_ToNumber(source, (GASEnvironment*)environment);
        return 1;
    }
    if (strcmp(name, "alphaOffset") == 0) {
        self[0x19] = GASValue_ToNumber(source, (GASEnvironment*)environment);
        return 1;
    }
    if (strcmp(name, "rgb") == 0) {
        self[0x12] = 0.0f;
        self[0x14] = 0.0f;
        self[0x16] = 0.0f;

        unsigned int r = 0;
        unsigned int g = 0;
        unsigned int b = 0;

        double d = GASValue_ToNumber(source, (GASEnvironment*)environment);
        uint64_t bits = *(uint64_t*)&d;
        if ((bits & 0x7FF0000000000000ULL) != 0x7FF0000000000000ULL || (bits & 0x000FFFFFFFFFFFFFULL) == 0) {
            uint32_t c = (uint32_t)(int64_t)GASValue_ToNumber(source, (GASEnvironment*)environment);
            b = (uint8_t)c;
            r = (uint8_t)(c >> 16);
            g = (uint8_t)(c >> 8);
        }

        self[0x13] = (float)(int64_t)r;
        self[0x15] = (float)(int64_t)g;
        self[0x17] = (float)(int64_t)b;
        return 1;
    }

    return GASObject_SetMember((GASObject*)colorTransform, (GASEnvironment*)environment, propertyName, (const GASValue*)source, (const GASPropFlags*)flags);
}
