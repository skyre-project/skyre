// name: hkDataObjectToNative_FillRelArray  // src: GUESS (confidence: medium) (copies a tagfile data array into a {u16 count, u16 offset} relative array laid out at the write cursor a6, per member type byte +0x19)
// sub_140cbc460: a4 is the source data array (sub_140c5b160 = size, sub_140c5b1c0 = element i). Empty array:
// *(u32*)rel = 0, return 0. Otherwise per member type (member+0x19, 0..0x21; others return 1) the elements are
// converted into the buffer at *cursor (scalars, vectors, matrices, pointers 0x14, structs 0x19, 0x1c, nested
// arrays 0x1d/0x21), then rel[1] = (u16)*cursor - (u16)rel, *cursor += align16(count * elemSize), rel[0] = count.
// Type 0x1d runs the element conversion loop once and then falls into the 0x21 loop (retail quirk, kept).
// Returns the last handler status (0 = ok).
#include "types/hkClass.h"
#include "types/Struct_140cbaa00.h"
#include <xmmintrin.h>

namespace {
// Struct_140cbc460_cursor_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140cbc460_cursor_el {
    long long unk00;  // 00
};
}

namespace {
// Struct_hkLifoAllocator_cur_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_hkLifoAllocator_cur_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_hkbBehaviorGraph_rootGenerator_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkbBehaviorGraph_rootGenerator_el_2 {
    unsigned char unk00[0x30];  // 00
};
}

namespace {
// Struct_hkLifoAllocator_cur_el_3: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hkLifoAllocator_cur_el_3 {
    unsigned char unk00[0x40];  // 00
};
}

extern "C" int hkDataArray_getSize(void* arr);  // 140c5b160: data array size
extern "C" char* hkDataArray_at_const(void* arr, char* out, int index);  // 140c5b1c0: element i -> value handle in out
extern "C" int hkDataArray_Value_asInt(char* v);  // 140c5afb0: value as int
extern "C" long long sub_140c5afd0(char* v);  // value as int64 / pointer
extern "C" float hkDataArray_Value_asReal(char* v);  // 140c5aff0: value as float
extern "C" __m128* hkDataArray_Value_asVec(char* v, int count);  // 140c5b0b0: value as float[count]
extern "C" char* hkDataArray_Value_asObject(char* v, char* out);  // 140c5b010: value as data object (out = handle)
extern "C" void hkRefPtr_Release(char* obj);  // 140c5aa10: data object handle dtor
extern "C" hkClass* hkDataObjectToNative_getMemberClassAndCheck(void* self, char* member, char* obj);  // 140cbd1f0: native class of the object
extern "C" int hkClass_getObjectSize(void* klass);  // 140ab1cb0: hkClass::getObjectSize
extern "C" void hkString_memSet(void* dst, int value, unsigned n);  // 140aa5f90: memset
extern "C" int hkDataObjectToNative_fillNativeMembers(void* a1, char* dst, char* obj, void* pending);  // 140cbaa00
extern "C" unsigned char hkDataObjectToNative_addPointerPatch(void* self, void* obj, void* dst, int flag);  // 140cbdb30
extern "C" unsigned char hkDataObjectToNative_addPointerPatch_ToArray(void* self, void* obj, void* dst, int flag);  // 140cbdbd0
extern "C" int CopyValueToNative(void* self, char* dst, int type, char* value, void* x, int flag, void* pending);  // 140cbd300

namespace {
struct alignas(8) ValueBuf {
    char b[24];
};
struct alignas(8) ObjBuf {
    char b[8];
};
}

struct Opaque_140cbc460_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140cbc460_arr;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140cbc460_a5;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140cbc460(Opaque_140cbc460_a1* nativeCtx /* src: GUESS (low) */, unsigned short* rel, Struct_140cbaa00* member, Opaque_140cbc460_arr* arr, Opaque_140cbc460_a5* pending /* src: GUESS (medium) */, char** cursor) {
    int status = 0;  // retail [rbp-0x3d]
    int err = 0;  // retail edi (loop break test of the nested-array loops)
    unsigned short count;
    int elemSize;
    ValueBuf vb;
    ObjBuf ob;

    if (hkDataArray_getSize(arr) == 0) {
        *(unsigned int*)rel = 0;
        return 0;
    }

    const int flag = ((unsigned)(unsigned short)~member->memberFlags >> 9) & 1;
    const unsigned char type = member->memberSubtype;
    if (type > 0x21)
        return 1;

    switch (type) {
    case 0:
        return 0;

    case 1:
        count = hkDataArray_getSize(arr);
        elemSize = 1;
        for (int i = 0; i < hkDataArray_getSize(arr); ++i) {
            char* v = hkDataArray_at_const(arr, vb.b, i);
            const bool b = hkDataArray_Value_asInt(v) != 0;
            (*cursor)[i] = b;
        }
        break;

    case 2:
    case 3:
    case 4:
        count = hkDataArray_getSize(arr);
        elemSize = 1;
        for (int i = 0; i < hkDataArray_getSize(arr); ++i) {
            char* v = hkDataArray_at_const(arr, vb.b, i);
            const char x = (char)hkDataArray_Value_asInt(v);
            (*cursor)[i] = x;
        }
        break;

    case 5:
    case 6:
        count = hkDataArray_getSize(arr);
        elemSize = 2;
        for (int i = 0; i < hkDataArray_getSize(arr); ++i) {
            char* v = hkDataArray_at_const(arr, vb.b, i);
            const short x = (short)hkDataArray_Value_asInt(v);
            ((short*)(*cursor))[i] = x;
        }
        break;

    case 7:
    case 8:
        count = hkDataArray_getSize(arr);
        elemSize = 4;
        for (int i = 0; i < hkDataArray_getSize(arr); ++i) {
            char* v = hkDataArray_at_const(arr, vb.b, i);
            const int x = hkDataArray_Value_asInt(v);
            ((int*)(*cursor))[i] = x;
        }
        break;

    case 9:
    case 0xa:
    case 0x1e:
        count = hkDataArray_getSize(arr);
        elemSize = 8;
        for (int i = 0; i < hkDataArray_getSize(arr); ++i) {
            char* v = hkDataArray_at_const(arr, vb.b, i);
            const long long x = sub_140c5afd0(v);
            ((Struct_140cbc460_cursor_el*)(*cursor))[i].unk00 = x;
        }
        break;

    case 0xb:
        count = hkDataArray_getSize(arr);
        elemSize = 4;
        for (int i = 0; i < hkDataArray_getSize(arr); ++i) {
            char* v = hkDataArray_at_const(arr, vb.b, i);
            const float x = hkDataArray_Value_asReal(v);
            ((float*)(*cursor))[i] = x;
        }
        break;

    case 0x20:  // hkHalf: top 16 bits of the float
        count = hkDataArray_getSize(arr);
        elemSize = 2;
        for (int i = 0; i < hkDataArray_getSize(arr); ++i) {
            char* v = hkDataArray_at_const(arr, vb.b, i);
            union {
                float f;
                int i;
            } u;
            u.f = hkDataArray_Value_asReal(v);
            ((short*)(*cursor))[i] = u.i >> 16;
        }
        break;

    case 0xc:
    case 0xd:
        count = hkDataArray_getSize(arr);
        elemSize = 0x10;
        for (int i = 0; i < hkDataArray_getSize(arr); ++i) {
            char* v = hkDataArray_at_const(arr, vb.b, i);
            const __m128* s = hkDataArray_Value_asVec(v, 4);
            __m128* d = (__m128*)&((Struct_hkLifoAllocator_cur_el*)(*cursor))[i];
            d[0] = s[0];
        }
        break;

    case 0xe:
    case 0xf:
    case 0x10:
        count = hkDataArray_getSize(arr);
        elemSize = 0x30;
        for (int i = 0; i < hkDataArray_getSize(arr); ++i) {
            char* v = hkDataArray_at_const(arr, vb.b, i);
            const __m128* s = hkDataArray_Value_asVec(v, 0xc);
            __m128* d = (__m128*)&((Struct_hkbBehaviorGraph_rootGenerator_el_2*)(*cursor))[i];
            d[0] = s[0];
            d[1] = s[1];
            d[2] = s[2];
        }
        break;

    case 0x11:
    case 0x12:
        count = hkDataArray_getSize(arr);
        elemSize = 0x40;
        for (int i = 0; i < hkDataArray_getSize(arr); ++i) {
            char* v = hkDataArray_at_const(arr, vb.b, i);
            const __m128* s = hkDataArray_Value_asVec(v, 0x10);
            __m128* d = (__m128*)&((Struct_hkLifoAllocator_cur_el_3*)(*cursor))[i];
            d[0] = s[0];
            d[1] = s[1];
            d[2] = s[2];
            d[3] = s[3];
        }
        break;

    case 0x14: {  // pointers
        const int n = hkDataArray_getSize(arr);
        elemSize = 8;
        hkString_memSet(*cursor, 0, (unsigned)(unsigned short)n << 3);
        for (int i = 0; i < hkDataArray_getSize(arr); ++i) {
            char* v = hkDataArray_at_const(arr, vb.b, i);
            hkDataArray_Value_asObject(v, ob.b);
            hkDataObjectToNative_addPointerPatch(pending, ob.b, (char*)&((Struct_140cbc460_cursor_el*)(*cursor))[i], flag);
            hkRefPtr_Release(ob.b);
        }
        count = n;
        break;
    }

    case 0x1c: {
        const int n = hkDataArray_getSize(arr);
        elemSize = 0x10;
        hkString_memSet(*cursor, 0, (unsigned)(unsigned short)n << 4);
        for (int i = 0; i < hkDataArray_getSize(arr); ++i) {
            char* v = hkDataArray_at_const(arr, vb.b, i);
            hkDataArray_Value_asObject(v, ob.b);
            hkDataObjectToNative_addPointerPatch_ToArray(pending, ob.b, (char*)&((Struct_hkLifoAllocator_cur_el*)(*cursor))[i], flag);
            hkRefPtr_Release(ob.b);
        }
        count = n;
        break;
    }

    case 0x19: {  // embedded structs
        ValueBuf vb0;
        ObjBuf ob0;
        char* element = hkDataArray_at_const(arr, vb0.b, 0);
        char* o0 = hkDataArray_Value_asObject(element, ob0.b);
        hkClass* klass = hkDataObjectToNative_getMemberClassAndCheck(nativeCtx, (char*)member, o0);
        hkRefPtr_Release(ob0.b);
        if (!klass)
            return 0;
        count = hkDataArray_getSize(arr);
        elemSize = hkClass_getObjectSize(klass);
        const int sz = hkClass_getObjectSize(klass);
        hkString_memSet(*cursor, 0, sz * hkDataArray_getSize(arr));
        if (hkDataArray_getSize(arr) > 0) {
            int i = 0;
            do {
                if (err)
                    break;
                char* dst = *cursor + (int)(hkClass_getObjectSize(klass) * i);
                char* v = hkDataArray_at_const(arr, vb.b, i);
                char* o = hkDataArray_Value_asObject(v, ob.b);
                status = hkDataObjectToNative_fillNativeMembers(nativeCtx, dst, o, pending);
                err = status;
                hkRefPtr_Release(ob.b);
                ++i;
            } while (i < hkDataArray_getSize(arr));
        }
        if (elemSize <= 0)
            return status;
        break;
    }

    case 0x1d:
    case 0x21: {  // arrays of arrays
        if (type == 0x1d) {
            hkDataArray_getSize(arr);
            if (hkDataArray_getSize(arr) > 0) {
                int off = 0;
                int i = 0;
                do {
                    if (status != 0)
                        break;
                    const int t = member->memberSubtype;
                    char* dst = *cursor + off;
                    char* v = hkDataArray_at_const(arr, vb.b, i);
                    status = CopyValueToNative(nativeCtx, dst, t, v, 0, flag, pending);
                    off += 8;
                    ++i;
                } while (i < hkDataArray_getSize(arr));
                err = status;
            }
        }
        count = hkDataArray_getSize(arr);
        elemSize = 8;
        if (hkDataArray_getSize(arr) > 0) {
            int off = 0;
            int i = 0;
            do {
                if (err)
                    break;
                const int t = member->memberSubtype;
                char* dst = *cursor + off;
                char* v = hkDataArray_at_const(arr, vb.b, i);
                status = CopyValueToNative(nativeCtx, dst, t, v, 0, flag, pending);
                ++i;
                err = status;
                off += 8;
            } while (i < hkDataArray_getSize(arr));
        }
        break;
    }

    default:
        return 1;
    }

    rel[1] = (unsigned short)(unsigned long long)*cursor - (unsigned short)(unsigned long long)rel;
    *cursor += (long long)(int)((int)count * elemSize + 0xf) & ~0xfLL;
    rel[0] = count;
    return status;
}
