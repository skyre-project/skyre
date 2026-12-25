// name: CacheSequenceIDTagIndices  // src: GUESS (confidence: medium) (loops 8 name-table entries, calls FindIDTagIndex on context, stores byte results into self+0x10)
// sub_1403b23c0: for 8 table entries, if non-null store sub_140220ad0(a2, entry, 0) into a1[0x10+i]
#include "types/NiControllerSequence.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void* DAT_14209a680[];

extern "C" void sub_1403b23c0(char* self /* src: GUESS (medium) */, NiControllerSequence* context /* src: GUESS (low) */) {
    s64 index = 0;  // src: GUESS (high) loop index into table and output slots
    int remaining = 8;  // src: GUESS (high) fixed table length
    do {
        const char* entryName = (const char*)g_pszNPCPelvisPelv[index];  // src: GUESS (medium) string table entry
        if (entryName)
            *(unsigned char*)(self + index + 0x10) = context->FindIDTagIndex(entryName, nullptr);
        ++index;
        --remaining;
    } while (remaining);
}
