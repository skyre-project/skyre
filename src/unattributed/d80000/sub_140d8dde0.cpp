#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
// name: ClearRecordArray  // src: GUESS (confidence: low) (reverse-walks 0x38-stride array releasing entries, then calls a vtable method on a global; caller is)
// Walks a 0x38-stride record array in reverse, releases non-null entries, then tail-calls a vtable method on a global object.

namespace {
// Struct_140d8dde0_records: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d8dde0_records {
    long long entries;                    // 00  src: GUESS (medium)
    long long count;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d8dde0_records) == 0x10, "Struct_140d8dde0_records layout");
}
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140d8dde0(Struct_140d8dde0_records* records /* src: GUESS (medium) */) {
    long long count = records->count;  // src: GUESS (medium)
    if (count) {
        char* cur = (char*)records->entries + 0x38 * count - 0x10;  // src: GUESS (medium)
        do {
            if (*(void**)cur)
                GRefCountNTSImpl_Release(*(void**)cur);
            cur -= 0x38;
            --count;
        } while (count);
    }
    GMemoryHeap* obj = GMemory_pGlobalHeap;  // src: GUESS (medium)
    return ((long long (*)(void*, void*))obj->vtbl->Free)(obj, (void*)records->entries);
}
