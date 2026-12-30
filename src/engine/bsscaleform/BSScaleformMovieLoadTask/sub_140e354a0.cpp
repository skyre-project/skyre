// name: ApplyHexColorToObjects  // src: GUESS (confidence: low) (parses up to six hex digits from a string arg, then ORs the 24-bit value into each object's +0x38 fi)
#include "skd_ints.h"

// Opaque_140e354a0_unusedCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e354a0_unusedCtx;

namespace {
// Struct_140e354a0_argList: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e354a0_argList {
    unsigned long long args;           // 00  src: GUESS (medium)
    unsigned long long argCount;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e354a0_argList) == 0x10, "Struct_140e354a0_argList layout");
}

namespace {
// Struct_140e354a0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e354a0_obj {
    unsigned char _pad_0[0x38];
    unsigned int color;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x6];
    unsigned short presentMask;  // 42  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140e354a0_obj) == 0x48, "Struct_140e354a0_obj layout");
}

namespace {
// Struct_140e354a0_objList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e354a0_objList {
    unsigned long long entries;           // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e354a0_objList) == 0x10, "Struct_140e354a0_objList layout");
}
extern "C" int isxdigit_a9b22(int);  // 1415a9b22
extern "C" unsigned int G_towlower(unsigned short);  // 140cfc3e0

// Parses up to 6 hex digits from a string token and stamps the packed value into a list of objects.
extern "C" long long sub_140e354a0(Opaque_140e354a0_unusedCtx* unusedCtx /* src: GUESS (low) */,
                                   Struct_140e354a0_objList* objList /* src: GUESS (medium) */,
                                   Struct_140e354a0_argList* argList /* src: GUESS (medium) */) {
    unsigned int* arg;  // src: GUESS (medium) token record read from argList
    u64 index;  // src: GUESS (medium) object loop index
    unsigned long long ret;  // src: GUESS (medium) return value / scratch
    unsigned short* charPtr;  // src: GUESS (medium) cursor over the string token
    unsigned int packed;  // src: GUESS (medium) accumulated hex value
    u64 digitCount;  // src: GUESS (high) counts up to 6 digits
    unsigned int parsedValue;  // src: GUESS (medium) packed value after 6 digits
    unsigned int packedRgb;  // src: GUESS (medium) low 24 bits of parsedValue
    Struct_140e354a0_obj* obj;  // src: GUESS (medium) current object pointer
    int ch;  // src: GUESS (medium) current character
    unsigned char chLow;  // src: GUESS (low) low byte of ch

    arg = (unsigned int*)argList->args;
    index = 0;
    ret = 0;
    if (*arg != 2 || (ret = 1, argList->argCount >= 2)) {
        ret *= 3;
        if (arg[2 * ret] == 4 && *(unsigned long long*)&arg[2 * ret + 4] == 7) {
            charPtr = (unsigned short*)((char*)*(unsigned long long*)&arg[2 * ret + 2] + 2);
            packed = 0;
            digitCount = 0;
            parsedValue = 0;
            while (1) {
                // Stop at the first non-hex character.
                ret = (unsigned int)isxdigit_a9b22(*charPtr);
                if (!(unsigned int)ret) {
                    goto LABEL_14;
                }
                packed *= 0x10;
                ch = G_towlower(*charPtr);
                chLow = ch;
                // '0'..'9' maps to 0..9.
                if ((unsigned short)(ch - 0x30) <= 9u) {
                    ret = ch & 0xF;
                    goto LABEL_11;
                }
                // 'a'..'f' maps to 10..15.
                ret = (unsigned int)(ch - 0x61);
                if ((unsigned short)ret <= 5u) {
                    ret = ((chLow - 1) & 0xF) + 0xA;
                    goto LABEL_11;
                }
            LABEL_12:
                ++digitCount;
                ++charPtr;
                if (digitCount >= 6) {
                    parsedValue = packed;
                    goto LABEL_14;
                }
                continue;
            LABEL_11:
                packed |= (unsigned int)ret;
                goto LABEL_12;
            }
        LABEL_14:
            if (objList->count) {
                packedRgb = parsedValue & 0xFFFFFF;
                do {
                    ret = objList->entries;
                    obj = (Struct_140e354a0_obj*)*(long long*)(ret + 8 * index);
                    index++;
                    // Replace the low 24 bits at +0x38 and set flag bit 0 at +0x42.
                    obj->color &= 0xFF000000;
                    obj->color |= packedRgb;
                    obj->presentMask |= 1;
                } while (index < (unsigned long long)objList->count);
            }
            return ret;
        }
    }
    return ret;
}
