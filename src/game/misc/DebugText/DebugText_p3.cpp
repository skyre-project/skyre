// DebugText: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DebugText.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with DebugText.cpp.
#include <string.h>
#include <stdint.h>
#include "types/DebugText.h"
#include "global_names.h"  // global names
namespace {
// Struct_1411796a0_cursor: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1411796a0_cursor {
    unsigned char _pad_0[0x18];
    char* unk18;                        // 18
    unsigned short unk20;               // 20
    unsigned char _pad_22[0x26];
};
static_assert(sizeof(Struct_1411796a0_cursor) == 0x48, "Struct_1411796a0_cursor layout");
}
namespace {
// Struct_1411796a0_entryPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411796a0_entryPtr {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1411796a0_entryPtr) == 0x8, "Struct_1411796a0_entryPtr layout");
}
namespace {
// Struct_1411796a0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411796a0_record {
    float unk00;                        // 00
    float unk04;                        // 04
    int unk08;                          // 08
    unsigned char _pad_C[0xC];
    void* text;                        // 18  src: GUESS (low)
    unsigned short textLength;               // 20  src: GUESS (low)
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_1411796a0_record) == 0x28, "Struct_1411796a0_record layout");
}
extern "C" char DAT_141b58020[];
extern "C" char DAT_14333c590[];
extern "C" char DAT_14333fdd0[];

// sub_1411796a0  name: DebugText::GetDebugText  // src: LE_MAP (?GetDebugText@DebugText@@QAE_NPADMMH@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool DebugText::GetDebugText(char* outBuffer /* src: GUESS (medium) */, float x /* src: GUESS (medium) */, float y /* src: GUESS (medium) */, int key /* src: GUESS (medium) */) {
    SKD_FN(1411796a0);
    bool found = false;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    *outBuffer = 0;
    // entries live at +0x20 (array), count at +0x30
    while (index < this->unk30) {
        Struct_1411796a0_entryPtr* entryPtr = (Struct_1411796a0_entryPtr*)*(char***)((char*)this->printData + 8 * index);  // src: GUESS (medium)
        Struct_1411796a0_record* record = (Struct_1411796a0_record*)entryPtr->unk00;  // src: GUESS (medium)
        if (x == record->unk00 && y == record->unk04 && record->unk08 == key) {
            unsigned long long textLen = record->textLength;  // src: GUESS (medium)
            if ((unsigned short)textLen == 0xFFFF) {
                textLen = 0xFFFFFFFFFFFFFFFFULL;
                do
                    ++textLen;
                while (((char*)record->text)[textLen]);
            }
            if ((unsigned)textLen) {
                char* text = str_Empty_19;  // src: GUESS (medium)
                if (record->text)
                    text = (char*)record->text;
                strcpy_s(outBuffer, 0x7FE, text);
            }
            found = true;
        }
        index = index + 1;
        if (found)
            return found;  // src: GUESS (low)
    }
    Struct_1411796a0_cursor* cursor = (Struct_1411796a0_cursor*)g_StaticInit_ConstructGlobalArray_0x48x200_data;  // src: GUESS (medium)
    do {
        if ((char*)cursor >= g_DebugText_flag)
            break;
        if (x == *(float*)cursor && y == *((float*)cursor + 1) && *((int*)cursor + 2) == key) {
            unsigned long long textLen2 = cursor->unk20;  // src: GUESS (medium)
            if ((unsigned short)textLen2 == 0xFFFF) {
                textLen2 = 0xFFFFFFFFFFFFFFFFULL;
                do
                    ++textLen2;
                while (((char*)cursor->unk18)[textLen2]);
            }
            if ((unsigned)textLen2) {
                char* text2 = str_Empty_19;  // src: GUESS (medium)
                if (cursor->unk18)
                    text2 = cursor->unk18;
                strcpy_s(outBuffer, 0x7FE, text2);
            }
            found = true;
        }
        ++cursor;
    } while (!found);
    return found;  // src: GUESS (low)
}
