// name: hkDefaultError::message  // src: HAVOK_SDK (vtable slot 0x3 of hkDefaultError, declared by hkError: std::int32_t message(std::int32_t m, std::int32_t id, const char* description, const char* file, std::int32_t line))
// sub_140ab8030: Havok error/report handler dispatch
#include "types/hkDefaultError.h"
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140ab8030_a1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ab8030_a1 {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x20];          // 28
    unsigned char unk48[0x8];           // 48
};
}

extern "C" char DAT_1419bfc31[];
extern "C" char DAT_1419bfc34[];
extern "C" char DAT_1419bfc40[];
extern "C" char DAT_1419bfc48[];
extern "C" char DAT_1419bfc50[];

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
extern "C" unsigned int sub_140ab8030(hkDefaultError* self /* src: GUESS (high) */, int level /* src: GUESS (high) */, unsigned int sectionId /* src: GUESS (high) */, const char* a4, const char* funcName /* src: GUESS (high) */, int line /* src: GUESS (high) */) {
    unsigned int id = sectionId;
    if (sectionId == 0xFFFFFFFF) {
        int count = self->sectionIds.size;
        if (count != 0) {
            unsigned int* arr = (unsigned int*)self->sectionIds.data;
            id = arr[count - 1];
        }
    }

    char enabled;
    typedef char*(__fastcall * CheckFn)(void*, char*, unsigned int);
    CheckFn check = *(CheckFn*)&((Struct_140ab8030_a1*)(*(char**)self))->unk28[0];
    if (!*check(self, &enabled, id))
        return (unsigned int)(bool)(false);

    bool isError = false;
    const char* msg = str_Empty_21;
    switch (level) {
    case 0:
        msg = str_Report;
        break;
    case 1:
        msg = str_Warning;
        break;
    case 2:
        msg = str_Assert;
        isError = true;
        break;
    case 3:
        msg = str_Error_2;
        isError = true;
        break;
    }

    typedef void(__fastcall * PrintFn)(void*, const char*, unsigned int, const char*, const char*, int, bool);
    PrintFn print = *(PrintFn*)&((Struct_140ab8030_a1*)(*(char**)self))->unk48[0];
    print(self, msg, id, a4, funcName, line, isError);

    return (unsigned int)(bool)((unsigned int)(level - 2) <= 1);
}
