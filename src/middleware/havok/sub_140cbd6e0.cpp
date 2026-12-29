// name: hkDataObjectToNative::setNativeValue  // src: GUESS (confidence: medium) (writes one value of the given type: numbers, vectors, strings and pointers)
// sub_140cbd6e0: deserializes a typed value from a stream/reader into the target buffer
#include "types/Struct_140cbd6e0.h"
#include <stdint.h>
#include <intrin.h>

extern "C" void* hkString_strDup_a5e80(void* self);  // 140aa5e80
extern "C" void hkRefPtr_Release(void* a);  // 140c5aa10
extern "C" int hkDataObject_Value_asInt(void* a);  // 140c5abd0
extern "C" float hkDataObject_Value_asReal(void* a);  // 140c5abf0
extern "C" void* hkDataObject_Value_asString(void* a);  // 140c5ac10
extern "C" char* hkDataObject_Value_asObject(char** self, char* a2);  // 140c5ac60
extern "C" __m128* hkDataObject_Value_asVec(void* holder, unsigned int typeIndex);  // 140c5ac90
extern "C" int hkDataObjectToNative_fillNativeMembers(Struct_140cbd6e0* a1, void* destination, void* dataObject, void* pending);  // 140cbaa00
extern "C" __int64 hkDataObjectToNative_CopyInfoOut_addAlloc(void* self, __int64 a2, int a3);  // 140cbdac0
extern "C" unsigned char hkDataObjectToNative_addPointerPatch(void* self, void* a2, void* pointer, int a4);  // 140cbdb30
extern "C" unsigned char hkDataObjectToNative_addPointerPatch_ToArray(void* self, void* a2, void* variant, int a4);  // 140cbdbd0

namespace {
struct TempBuf {
    char* data;
    uint64_t len;
};
}

struct Opaque_140cbd6e0_a7;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" int sub_140cbd6e0(Struct_140cbd6e0* a1, void* a2, int a3, char** holder /* src: GUESS (medium) */, void* a5, int flag /* src: GUESS (low) */, Opaque_140cbd6e0_a7* pending /* src: GUESS (medium) */) {
    TempBuf buf;

    switch (a3) {
    case 1:
        *(uint8_t*)a2 = hkDataObject_Value_asInt(holder) != 0;
        return 0;
    case 2:
    case 3:
    case 4:
        *(uint8_t*)a2 = hkDataObject_Value_asInt(holder);
        return 0;
    case 5:
    case 6:
        *(uint16_t*)a2 = hkDataObject_Value_asInt(holder);
        return 0;
    case 7:
    case 8:
        *(uint32_t*)a2 = hkDataObject_Value_asInt(holder);
        return 0;
    case 9:
    case 10:
    case 30:
        *(int64_t*)a2 = hkDataObject_Value_asInt(holder);
        return 0;
    case 11:
        *(float*)a2 = hkDataObject_Value_asReal(holder);
        return 0;
    case 12:
    case 13: {
        __m128* p = hkDataObject_Value_asVec(holder, 4);
        *(__m128*)a2 = p[0];
        return 0;
    }
    case 14:
    case 15:
    case 16: {
        __m128* p = hkDataObject_Value_asVec(holder, 12);
        __m128* dst = (__m128*)a2;
        dst[0] = p[0];
        dst[1] = p[1];
        dst[2] = p[2];
        return 0;
    }
    case 17:
    case 18: {
        __m128* p = hkDataObject_Value_asVec(holder, 16);
        __m128* dst = (__m128*)a2;
        dst[0] = p[0];
        dst[1] = p[1];
        dst[2] = p[2];
        dst[3] = p[3];
        return 0;
    }
    case 20:
        if (!a5)
            return 0;
        hkDataObject_Value_asObject(holder, (char*)&buf);
        hkDataObjectToNative_addPointerPatch(pending, &buf, a2, flag);
        hkRefPtr_Release(&buf);
        return 0;
    case 25: {
        if (!a5)
            return 0;
        char* s = hkDataObject_Value_asObject(holder, (char*)&buf);
        bool err = hkDataObjectToNative_fillNativeMembers(a1, a2, s, pending) == 1;
        hkRefPtr_Release(&buf);
        if (!err)
            return 0;
        return 1;
    }
    case 28:
        if (a1->unk08 != 0)
            return 1;
        hkDataObject_Value_asObject(holder, (char*)&buf);
        hkDataObjectToNative_addPointerPatch_ToArray(pending, &buf, a2, flag);
        hkRefPtr_Release(&buf);
        return 0;
    case 29: {
        if (a1->unk08 != 0)
            return 1;
        if (!hkDataObject_Value_asString(holder)) {
            *(void**)a2 = nullptr;
            return 0;
        }
        void* p = hkString_strDup_a5e80(hkDataObject_Value_asString(holder));
        if (p)
            hkDataObjectToNative_CopyInfoOut_addAlloc(pending, (__int64)p, -1);
        *(void**)a2 = p;
        return 0;
    }
    case 32: {
        union {
            float f;
            int32_t i;
        } u;
        u.f = hkDataObject_Value_asReal(holder);
        *(int16_t*)a2 = u.i >> 16;
        return 0;
    }
    case 33: {
        if (!hkDataObject_Value_asString(holder)) {
            *(void**)a2 = nullptr;
            return 0;
        }
        char* p = (char*)hkString_strDup_a5e80(hkDataObject_Value_asString(holder));
        if (p) {
            if (a1->unk08 != 0)
                ++p;
            else
                hkDataObjectToNative_CopyInfoOut_addAlloc(pending, (__int64)p, -1);
        }
        *(void**)a2 = p;
        return 0;
    }
    default:
        return 1;
    }
}
