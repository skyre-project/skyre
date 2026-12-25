// value types and containers of the Havok classes (types/hk*.h): layouts from the exe's hkClass reflection; a vector is
// four floats here (retail: __m128), so that its components have names. First generated from CommonLib-based layout data; hand-maintained since --
// do not edit by hand. Class names: HAVOK_SDK with an f / Of suffix (our own structs).
#pragma once
#include <stddef.h>
#include <stdint.h>

namespace clib {
struct alignas(16) hkVector4f {  // Havok loads them with aligned instructions
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(hkVector4f) == 0x10, "hkVector4f layout");

struct alignas(16) hkQuaternionf {  // Havok loads them with aligned instructions
    float x;  // 00
    float y;  // 04
    float z;  // 08
    float w;  // 0C
};
static_assert(sizeof(hkQuaternionf) == 0x10, "hkQuaternionf layout");

struct hkMatrix3f {  // three columns (hkMatrix3, hkRotation)
    clib::hkVector4f col0;  // 00
    clib::hkVector4f col1;  // 10
    clib::hkVector4f col2;  // 20
};
static_assert(sizeof(hkMatrix3f) == 0x30, "hkMatrix3f layout");

struct hkTransformf {
    clib::hkMatrix3f rotation;  // 00
    clib::hkVector4f translation;  // 30
};
static_assert(sizeof(hkTransformf) == 0x40, "hkTransformf layout");

struct hkQsTransformf {
    clib::hkVector4f translation;  // 00
    clib::hkQuaternionf rotation;  // 10
    clib::hkVector4f scale;  // 20
};
static_assert(sizeof(hkQsTransformf) == 0x30, "hkQsTransformf layout");

struct hkMatrix4f {
    clib::hkVector4f col0;  // 00
    clib::hkVector4f col1;  // 10
    clib::hkVector4f col2;  // 20
    clib::hkVector4f col3;  // 30
};
static_assert(sizeof(hkMatrix4f) == 0x40, "hkMatrix4f layout");

struct hkVariantOf {
    void* object;  // 00
    void* class_;  // 08
};
static_assert(sizeof(hkVariantOf) == 0x10, "hkVariantOf layout");

struct hkMapOf {  // hkPointerMap / hkMap
    void* elem;  // 00
    int32_t numElems;  // 08
    int32_t hashMod;  // 0C
};
static_assert(sizeof(hkMapOf) == 0x10, "hkMapOf layout");

template <class T> struct hkArrayOf {  // hkArray<T>
    union {
    void* data;  // 00
    T* items;  // 00
    };
    int32_t size;  // 08
    int32_t capacityAndFlags;  // 0C
};
static_assert(sizeof(hkArrayOf<void>) == 0x10, "hkArrayOf layout");

template <class T> struct hkSimpleArrayOf {  // a pointer and a count (hkClass "simplearray")
    union {
    void* data;  // 00
    T* items;  // 00
    };
    int32_t size;  // 08
    int32_t pad0C;  // 0C
};
static_assert(sizeof(hkSimpleArrayOf<void>) == 0x10, "hkSimpleArrayOf layout");

template <class T> struct hkSmallArrayOf {  // hkSmallArray<T>
    union {
    void* data;  // 00
    T* items;  // 00
    };
    uint16_t size;  // 08
    uint16_t capacityAndFlags;  // 0A
    uint32_t pad0C;  // 0C
};
static_assert(sizeof(hkSmallArrayOf<void>) == 0x10, "hkSmallArrayOf layout");

template <class T, int LOCAL> struct hkInplaceArrayOf {  // hkInplaceArray<T, N>: LOCAL = the bytes of its N inline elements
    union {
    void* data;  // 00
    T* items;  // 00
    };
    int32_t size;  // 08
    int32_t capacityAndFlags;  // 0C
    unsigned char storage[LOCAL];  // 10
};
static_assert(sizeof(hkInplaceArrayOf<void, 16>) == 0x20, "hkInplaceArrayOf layout");
}  // namespace clib
