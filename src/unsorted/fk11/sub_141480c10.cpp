// name: bnet::SecureSocket::SecurityBuffers::SecurityBuffers  // src: GUESS (confidence: medium) (copies four 16-byte security buffers and builds a descriptor with version 0, count 4 and pointer to them)
// sub_141480c10: copies 0x40 bytes from src into self (with CRT invalid-parameter check) and initializes state at +0x40..+0x48
#include <stdint.h>
#include <intrin.h>

// Opaque_141480c10_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141480c10_a2;

namespace {
// Struct_141480c10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141480c10_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    void* self;                        // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_141480c10_a1) == 0x50, "Struct_141480c10_a1 layout");
}

extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);

extern "C" void* sub_141480c10(Struct_141480c10_a1* object /* src: GUESS (low) */, const Opaque_141480c10_a2* source /* src: GUESS (medium) */) {
    if (!object)
        goto invalid_param;
    if (source) {
        _mm_storeu_ps((float*)&object->unk00, _mm_loadu_ps((const float*)((const char*)source + 0x00)));  // src: GUESS (confidence: low) (read off the code: member none)
        _mm_storeu_ps((float*)&object->unk10, _mm_loadu_ps((const float*)((const char*)source + 0x10)));
        _mm_storeu_ps((float*)&object->unk20, _mm_loadu_ps((const float*)((const char*)source + 0x20)));
        _mm_storeu_ps((float*)&object->unk30, _mm_loadu_ps((const float*)((const char*)source + 0x30)));
    } else {
        object->unk00 = 0;
        object->unk08 = 0;
        object->unk10 = 0;
        object->unk18 = 0;
        object->unk20 = 0;
        object->unk28 = 0;
        object->unk30 = 0;
        object->unk38 = 0;
    invalid_param:
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
    }
    object->unk40 = 0;
    object->unk44 = 4;
    object->self = object;
    return object;
}
