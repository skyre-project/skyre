// name: RTDynamicCast  // src: LE_MAP (___RTDynamicCast, matched by call graph: the one unmatched callee of a matched caller)
// sub_140452810: compare two arrays of 0x30-byte records via handle refs and fields; returns 1 if all equal.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140452810_recordsA: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140452810_recordsA {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140452810_recordsA) == 0x18, "Struct_140452810_recordsA layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00

namespace {
struct RelRef {
    char* p;
    // Releases the reference taken by GetSmartPointer; the object is freed when the count's low bits reach zero.
    __forceinline ~RelRef() {
        if (p) {
            char* obj = p + 0x20;  // src: GUESS (low)
            long newRefCount = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1;  // src: GUESS (low)
            if ((newRefCount & 0x3FF) == 0)
                ((NiRefObject*)obj)->DeleteThis();
        }
    }
};
}

extern "C" char sub_140452810(Struct_140452810_recordsA* recordsA /* src: GUESS (low) */, Struct_140452810_recordsA* recordsB /* src: GUESS (low) */) {
    unsigned count = recordsA->count;  // src: GUESS (medium)
    if (recordsB->count != count)
        return 0;
    char ok = 1;  // src: GUESS (medium)
    unsigned index = 0;  // src: GUESS (medium)
    if (count) {
        size_t recordOffset = 0;  // src: GUESS (medium)
        do {
            if (!ok)
                break;
            char* dataB = (char*)recordsB->entries;  // src: GUESS (medium)
            char* dataA = (char*)recordsA->entries;  // src: GUESS (medium)
            {
                // Resolve each record's handle to its object; both refs are held until the compare is done.
                char* refB = 0;  // src: GUESS (low)
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(dataB + recordOffset + 0x10, &refB);
                RelRef gB = {refB};  // src: GUESS (low)
                char* refA = 0;  // src: GUESS (low)
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(dataA + recordOffset + 0x10, &refA);
                RelRef gA = {refA};  // src: GUESS (low)
                bool eq = (refA == refB) && *(long long*)(dataA + recordOffset + 0x18) == *(long long*)(dataB + recordOffset + 0x18) && *(unsigned*)(dataA + recordOffset + 0x24) == *(unsigned*)(dataB + recordOffset + 0x24) && *(unsigned*)(dataA + recordOffset + 0x20) == *(unsigned*)(dataB + recordOffset + 0x20) && *(float*)(dataB + recordOffset + 0x28) == *(float*)(dataA + recordOffset + 0x28) && *(float*)(dataB + recordOffset + 0x2C) == *(float*)(dataA + recordOffset + 0x2C);  // src: GUESS (low)
                ok = eq ? ok : 0;
            }
            index++;
            recordOffset += 0x30;
        } while (index < count);
    }
    return ok;
}
