// name: readCoordData  // src: FO4_PDB (readCoordData, confidence: high; stands at the same place in 2 paired functions; 3 neighbours of the same source file paired; size 1.04; callees same 0, other 1)
// Deserializes header ints and four scaled int16-to-float arrays from a stream reader.
#include <stdint.h>
#include <stddef.h>

// Opaque_1415a42f0_headerInt2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a42f0_headerInt2;

// Opaque_1415a42f0_headerInt3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415a42f0_headerInt3;

extern "C" char* ResizeUInt32Vector(char** vec, unsigned long long newCount);  // 14043dd90
extern "C" char* std_vector_short_std_allocator_short_resize(void* vec, unsigned long long newCount);  // 1415a3580
extern "C" void operator_delete_sized(void* a1, unsigned long long a2);  // 1415a743c
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();

namespace {

struct FloatBuffer {
    float* data;
    char* pad08;
    char* pad10;
    uint32_t count;
    uint32_t stride;
};

struct ShortVec {
    int16_t* first;
    int16_t* last;
    int16_t* end;

    __forceinline ShortVec() : first(nullptr), last(nullptr), end(nullptr) {}

    __forceinline ~ShortVec() noexcept {
        int16_t* p = first;
        if (p) {
            uint64_t bytes = (uint64_t)(((char*)end - (char*)p) >> 1) * 2;
            void* raw = p;
            if (bytes >= 0x1000) {
                bytes += 0x27;
                raw = *((void**)p - 1);
                if ((uint64_t)((char*)p - (char*)raw - 8) > 0x1F) {
                    _invalid_parameter_noinfo_noreturn();
                }
            }
            operator_delete_sized(raw, bytes);
        }
    }
};

using ReadFn = bool(__fastcall*)(void*, void*, uint32_t, uint32_t);

// Reads through the stream object's vtable slot at +0x40.
__forceinline bool StreamRead(void* stream, void* dst, uint32_t elemSize, uint32_t elemCount) {
    ReadFn fn = *(ReadFn*)(*(char**)stream + 0x40);
    return fn(stream, dst, elemSize, elemCount);
}

}  // namespace

extern "C" bool sub_1415a42f0(
    void** stream /* src: GUESS (medium) */,
    void* headerInt0 /* src: GUESS (medium) */,
    void* headerInt1 /* src: GUESS (medium) */,
    Opaque_1415a42f0_headerInt2* headerInt2 /* src: GUESS (medium) */,
    Opaque_1415a42f0_headerInt3* headerInt3 /* src: GUESS (medium) */,
    FloatBuffer* floatBuf0 /* src: GUESS (medium) */,
    FloatBuffer* floatBuf1 /* src: GUESS (medium) */,
    FloatBuffer* floatBuf2 /* src: GUESS (medium) */,
    FloatBuffer* floatBuf3 /* src: GUESS (medium) */) {
    uint32_t arrayCount0;  // src: GUESS (medium)
    uint32_t arrayCount1;  // src: GUESS (medium)
    uint32_t arrayCount2;  // src: GUESS (medium)
    uint32_t arrayCount3;  // src: GUESS (medium)

    if (!StreamRead(stream, headerInt0, 4, 1) ||
        !StreamRead(stream, headerInt1, 4, 1) ||
        !StreamRead(stream, &arrayCount0, 4, 1) ||
        !StreamRead(stream, &arrayCount1, 4, 1) ||
        !StreamRead(stream, &arrayCount2, 4, 1) ||
        !StreamRead(stream, &arrayCount3, 4, 1) ||
        !StreamRead(stream, headerInt2, 4, 1) ||
        !StreamRead(stream, headerInt3, 4, 1)) {
        return false;
    }

    floatBuf0->count = arrayCount0;
    floatBuf0->stride = 1;
    ResizeUInt32Vector((char**)floatBuf0, (long long)arrayCount0);

    floatBuf1->count = arrayCount1;
    floatBuf1->stride = 1;
    ResizeUInt32Vector((char**)floatBuf1, (long long)arrayCount1);

    floatBuf2->count = arrayCount2;
    floatBuf2->stride = 1;
    ResizeUInt32Vector((char**)floatBuf2, (long long)arrayCount2);

    floatBuf3->count = arrayCount3;
    floatBuf3->stride = 1;
    ResizeUInt32Vector((char**)floatBuf3, (long long)arrayCount3);

    ShortVec temp;

    if (arrayCount0) {
        std_vector_short_std_allocator_short_resize(&temp, arrayCount0);
        if (!StreamRead(stream, temp.first, 2, arrayCount0)) {
            return false;
        }
        uint32_t i = 0;
        if (arrayCount0 > 0) {
            int16_t* src = temp.first;
            float* dst = floatBuf0->data;
            do {
                dst[(uint64_t)i * floatBuf0->stride] = (double)src[i] * 0.001;
                ++i;
            } while (i < arrayCount0);
        }
    }

    if (arrayCount1) {
        std_vector_short_std_allocator_short_resize(&temp, arrayCount1);
        if (!StreamRead(stream, temp.first, 2, arrayCount1)) {
            return false;
        }
        uint32_t i = 0;
        if (arrayCount1 > 0) {
            int16_t* src = temp.first;
            float* dst = floatBuf1->data;
            do {
                dst[(uint64_t)i * floatBuf1->stride] = (double)src[i] * 0.001;
                ++i;
            } while (i < arrayCount1);
        }
    }

    if (arrayCount2) {
        std_vector_short_std_allocator_short_resize(&temp, arrayCount2);
        if (!StreamRead(stream, temp.first, 2, arrayCount2)) {
            return false;
        }
        uint32_t i = 0;
        if (arrayCount2 > 0) {
            int16_t* src = temp.first;
            float* dst = floatBuf2->data;
            do {
                dst[(uint64_t)i * floatBuf2->stride] = (double)src[i] * 0.001;
                ++i;
            } while (i < arrayCount2);
        }
    }

    if (arrayCount3) {
        std_vector_short_std_allocator_short_resize(&temp, arrayCount3);
        if (!StreamRead(stream, temp.first, 2, arrayCount3)) {
            return false;
        }
        uint32_t i = 0;
        if (arrayCount3 > 0) {
            int16_t* src = temp.first;
            float* dst = floatBuf3->data;
            do {
                dst[(uint64_t)i * floatBuf3->stride] = (double)src[i] * 0.001;
                ++i;
            } while (i < arrayCount3);
        }
    }

    return true;
}
