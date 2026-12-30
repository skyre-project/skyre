// name: SerializeRecordTree  // src: GUESS (confidence: low) (writes two header bytes, a child count with optional byteswap, then recurses into children via sub_1)
// sub_14148b8f0: serializes a field record (byte, word, dword) into the stream via the value vtable; returns 1.
#include "types/SaveStorageWrapper.h"
#include "types/Struct_14148b8f0.h"
#include <intrin.h>
#include "types/SaveBufferedWriter.h"
struct ScriptVariableRange;

// Opaque_14148b8f0_r: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14148b8f0_r;

namespace {
// Struct_14148b8f0_o3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14148b8f0_o3 {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    char unk0C;  // 0C
    unsigned char _pad_D[0x3];
    void* unk10;                        // 10
    char unk18;                         // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_14148b8f0_o3) == 0x20, "Struct_14148b8f0_o3 layout");
}

struct Stream;
struct ScrapArray {
    void* a;
    void* data;
    int b;
    int pad;
    unsigned count;
};

namespace {
struct Guard {
    void* p[2];
    ~Guard() {}
};
}

extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_ObjectBindPolicy_WriteString(void* a, void* b);  // 14148ad20
extern "C" char BSScript_BoundScript_SimpleValue_AsArray(void* a, ScriptVariableRange* b);  // 141497700
extern "C" void BSScript_SimpleValue_dtor(void* a);  // 141497120
extern "C" void SerializeVMValue(void* a, void* b);  // 14148bb00

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14148b8f0(Struct_14148b8f0* streamRef /* src: GUESS (medium) */, void* const* src /* src: GUESS (medium) */, char* rec /* src: GUESS (medium) */) {
    Guard g;
    Opaque_14148b8f0_r* r = (Opaque_14148b8f0_r*)BSFixedString_ctor_b1040(g.p, (void*)src);
    Struct_14148b8f0_o3* s = (Struct_14148b8f0_o3*)streamRef->stream;
    BSScript_ObjectBindPolicy_WriteString(s, r);  // BSScript_CheckNameAvailable
    BSFixedString_Release(&g);  // BSFixedString::Release
    char byteVal = *rec;  // src: GUESS (medium) first byte field
    SaveStorageWrapper* o = (SaveStorageWrapper*)streamRef->stream;  // src: GUESS (medium) output stream
    if (o->useStreamBuffer && o->streamBuffer) {
        if (!BSStorage_PrepareStreamBuffer(o, 1)) {  // BufferedWriter::EnsureWriteSpace
            SaveBufferedWriter* ws = (SaveBufferedWriter*)(o->streamBuffer);  // src: GUESS (low) write-cursor owner
            char* dst = ((char*)ws->cursor);  // src: GUESS (low) write position
            *dst = byteVal;
            ++(*(char**)&ws->cursor);
        }
    } else {
        o->Write(1, &byteVal);  // src: GUESS (confidence: low) (read off the code: vcall SaveStorageWrapper)
    }
    char byteVal2 = rec[2];  // src: GUESS (medium) second byte field
    SaveStorageWrapper* secondStorage = (SaveStorageWrapper*)streamRef->stream;  // src: GUESS (medium) output stream
    if (secondStorage->useStreamBuffer && secondStorage->streamBuffer) {
        if (!BSStorage_PrepareStreamBuffer(secondStorage, 1)) {  // BufferedWriter::EnsureWriteSpace
            SaveBufferedWriter* ws = (SaveBufferedWriter*)(secondStorage->streamBuffer);  // src: GUESS (low) write-cursor owner
            char* dst = ((char*)ws->cursor);  // src: GUESS (low) write position
            *dst = byteVal2;
            ++(*(char**)&ws->cursor);
        }
    } else {
        secondStorage->Write(1, &byteVal2);
    }
    unsigned kind = (unsigned)*(unsigned short*)rec - 0xB;  // src: GUESS (medium) record type code
    if (kind > 4) {
        SerializeVMValue(streamRef, rec);
        return 1;
    }
    ScrapArray arr;  // src: GUESS (medium) temporary child list
    arr.a = 0;
    arr.data = 0;
    arr.b = 0;
    BSTArrayBase_ctor(&arr.count);
    BSScript_BoundScript_SimpleValue_AsArray(rec, (ScriptVariableRange*)&arr);  // BSScript_ConvertTypedArrayToVariableArray
    unsigned count = arr.count;  // src: GUESS (medium) child count
    SaveStorageWrapper* arrayStorage = (SaveStorageWrapper*)streamRef->stream;  // src: GUESS (medium) output stream
    if (arrayStorage->swapBytes)
        count = _byteswap_ulong(count);
    if (arrayStorage->useStreamBuffer && arrayStorage->streamBuffer) {
        if (!BSStorage_PrepareStreamBuffer(arrayStorage, 4)) {  // BufferedWriter::EnsureWriteSpace
            SaveBufferedWriter* ws = (SaveBufferedWriter*)(arrayStorage->streamBuffer);  // src: GUESS (low) write-cursor owner
            unsigned* dst = ((unsigned int*)ws->cursor);  // src: GUESS (low) write position
            *dst = count;
            (*(char**)&ws->cursor) += 4;
        }
    } else {
        arrayStorage->Write(4, &count);  // src: GUESS (confidence: low) (read off the code: vcall none)
    }
    for (unsigned k = 0; k < arr.count; ++k)  // src: GUESS (high) loop over child records
        SerializeVMValue(streamRef, (char*)arr.data + 0x18 * k);
    unsigned i = arr.count;
    char* b = (char*)arr.data;  // src: GUESS (medium) child record cursor
    if (b) {
        for (unsigned j = 0; j < i; ++j) {  // src: GUESS (medium) child index
            BSScript_SimpleValue_dtor(b);
            b += 0x18;
        }
    }
    BSScrapArrayAllocator_Deallocate(&arr);  // BSScrapArray::Clear
    arr.count = 0;
    BSTArrayBase_dtor_e0ca0(&arr.count);
    return 1;
}
