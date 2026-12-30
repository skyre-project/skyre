#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
namespace {
// Struct_140e3b630_el: the fields this code uses; src: SHAPE (class not known)
struct Struct_140e3b630_el {
    unsigned char _pad_0[0x20];
    unsigned char textFormat[0x68];  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e3b630_el) == 0x88, "Struct_140e3b630_el layout");
}
// name: CleanupRecords  // src: GUESS (confidence: low) (walks 0x88-byte records in reverse calling two teardown helpers, then tail-dispatches a vfunc on a g)
// sub_140e3b630: iterate 0x88-byte records from the end (calling two helpers each), then tail-dispatch vfunc+0x60 on the global object.

namespace {
// Struct_140e3b630_recordArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3b630_recordArray {
    long long records;                    // 00  src: GUESS (medium)
    long long recordCount;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e3b630_recordArray) == 0x10, "Struct_140e3b630_recordArray layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* self);  // 140dfeaf0
extern "C" void GFxTextFormat_dtor(void* self);  // 140d403b0

extern "C" long long sub_140e3b630(Struct_140e3b630_recordArray* recordArray /* src: GUESS (medium) */) {
    s64 recordCount /* src: GUESS (medium) */ = recordArray->recordCount;
    if (recordCount) {
        // Walk records from last to first; each record is 0x88 bytes.
        char* record /* src: GUESS (medium) */ = (char*)((Struct_140e3b630_el*)recordArray->records)[recordCount - 1].textFormat;
        do {
            GFxTextParagraphFormat_FreeTabStops(record + 0x48);
            GFxTextFormat_dtor(record);
            record -= 0x88;
            --recordCount;
        } while (recordCount);
    }
    GMemoryHeap* globalObj /* src: GUESS (medium) */ = GMemory_pGlobalHeap;
    return ((long long (*)(void*, long long))(*(const GMemoryHeap_vtbl**)globalObj)->Free)(globalObj, recordArray->records);
}
