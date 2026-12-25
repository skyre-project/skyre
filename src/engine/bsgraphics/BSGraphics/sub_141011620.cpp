// name: BSGraphics_SerializeStateIndices  // src: GUESS (confidence: low) (writes 4-byte header and 0x40 block, then table-lookup indices for three slots via sub_140fe4600)
// Scans 3 slots at a1 against tables, emits byte indices via sub_140fe4600 (serializer), returns its result.
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

extern "C" long long BSIOStreamTraits_Write(void* s, void* p, unsigned int n);  // 140fe4600
extern "C" char DAT_143331c80[];
extern "C" char DAT_143331d20[];
extern "C" char DAT_143331dc0[];

extern "C" long long sub_141011620(long long state /* src: GUESS (low) */, s64 ctx /* src: GUESS (low) */) {
    long long stream = ctx + 8;  // src: GUESS (medium) serializer handle at ctx+8
    unsigned int tableIndex;  // src: GUESS (medium) selects one of three tables
    long long* slot;  // src: GUESS (medium) walks entries at state+0x10, stride 16
    unsigned char index;  // src: GUESS (medium) byte index emitted per slot
    unsigned char terminator;  // src: GUESS (high) zero byte written last

    BSIOStreamTraits_Write((void*)stream, (void*)state, 4);
    BSIOStreamTraits_Write((void*)stream, (void*)(state + 0x40), 0x40);
    tableIndex = 0;
    slot = (long long*)(state + 0x10);
    do {
        s64 value = *slot;  // src: GUESS (medium) key looked up in table
        unsigned char matchIndex = 0;  // src: GUESS (medium) index of matching table entry
        index = 0;
        if (value) {
            long long* table;  // src: GUESS (medium) table chosen by tableIndex
            u64 tableCount;  // src: GUESS (medium) entries in table
            if (tableIndex) {
                if (tableIndex == 1) {
                    table = (long long*)g_BSGraphics_SerializeStateIndices_data_2;
                    tableCount = 0x14;
                } else {
                    table = (long long*)g_BSGraphics_SerializeStateIndices_data_3;
                    tableCount = 0x28;
                }
            } else {
                table = (long long*)g_BSGraphics_SerializeStateIndices_data;
                tableCount = 0x14;
            }
            for (unsigned char i = 0; i < tableCount; ++i) {  // src: GUESS (low) loop index over table entries
                if (matchIndex)
                    break;
                if (value == table[i])
                    matchIndex = i;
                index = matchIndex;
            }
        }
        BSIOStreamTraits_Write((void*)stream, &index, 1);
        ++tableIndex;
        slot += 2;
    } while (tableIndex < 3);
    terminator = 0;
    return BSIOStreamTraits_Write((void*)stream, &terminator, 1);
}
