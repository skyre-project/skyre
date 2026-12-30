// name: SaveRecordToStream  // src: GUESS (confidence: low) (writes fixed fields then maps three 16-byte slots to table indices via sub_140fe4600 writes; no owne)
// Serializes a 0x70-byte record: fixed fields, three table-index bytes, and a variable-length buffer via sub_140fe4600.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410114c0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410114c0_rec {
    unsigned char _pad_0[0x10];
    unsigned int bytecodeLength;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned char stateSlots[0x30];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x18];          // 50  src: SHAPE (embedded object: address only)
    unsigned char bytecode[0x8];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1410114c0_rec) == 0x70, "Struct_1410114c0_rec layout");
}

extern "C" long long BSIOStreamTraits_Write(void* self, void* a2, unsigned int a3);  // 140fe4600
extern "C" char DAT_143331ba0[];
extern "C" char DAT_143331b50[];
extern "C" char DAT_143331ab0[];

extern "C" long long sub_1410114c0(Struct_1410114c0_rec* rec /* src: GUESS (medium) */, char* stream /* src: GUESS (medium) */) {
    char* writer = stream + 8;  // src: GUESS (medium) (stream + 8 is the write cursor)
    BSIOStreamTraits_Write(writer, &rec->bytecodeLength, 4);
    BSIOStreamTraits_Write(writer, rec, 4);
    BSIOStreamTraits_Write(writer, &rec->unk48, 8);
    BSIOStreamTraits_Write(writer, &rec->unk50, 0x14);
    unsigned int tableIndex = 0;  // src: GUESS (high) (selects one of three lookup tables)
    char* slot = (char*)&rec->stateSlots;  // src: GUESS (medium) (16-byte stride entries)
    do {
        long long value = *(long long*)slot;  // src: GUESS (medium) (non-zero means set)
        unsigned char found = 0;  // src: GUESS (medium) (matched table position)
        unsigned char indexByte = 0;  // src: GUESS (medium) (value written to the stream)
        if (value) {
            long long* table;  // src: GUESS (medium)
            u64 count;  // src: GUESS (medium)
            if (tableIndex) {
                if (tableIndex == 1) {
                    table = (long long*)g_SaveRecordToStream_data_2;
                    count = 0xA;
                } else {
                    table = (long long*)g_SaveRecordToStream_data_3;
                    count = 0x1C;
                }
            } else {
                table = (long long*)g_SaveRecordToStream_data;
                count = 0x14;
            }
            for (unsigned char i = 0; i < count; ++i) {  // src: GUESS (high) (loop index)
                if (found)
                    break;
                found = 0;
                if (value == table[i])
                    found = i;
                indexByte = found;
            }
        }
        BSIOStreamTraits_Write(writer, &indexByte, 1);
        ++tableIndex;
        slot += 0x10;
    } while (tableIndex < 3);
    char zero = 0;  // src: GUESS (medium) (trailing zero byte)
    BSIOStreamTraits_Write(writer, &zero, 1);
    return BSIOStreamTraits_Write(writer, &rec->bytecode, rec->bytecodeLength);
}
