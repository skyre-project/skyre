// name: GFileFILEOpen  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.931, 1 matched callees agree; declared GFile * GFileFILEOpen(GString const &,int,int))
#include "types/GFile.h"
#include "types/GMemoryHeap.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140eaa720_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eaa720_result {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned long long filePath;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    int openMode;  // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140eaa720_result) == 0x30, "Struct_140eaa720_result layout");
}

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a41320[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" unsigned long long* GString_ctor_fc640(unsigned long long* self, unsigned long long* src);  // 140cfc640
extern "C" void GFILEFile_init(void* self);  // 140eaacf0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFile* sub_140eaa720(void* path /* src: GUESS (medium) */, int openMode /* src: GUESS (medium) */) {
    Struct_140eaa720_result* result = (Struct_140eaa720_result*)GMemory_pGlobalHeap->vtbl->Alloc_A(GMemory_pGlobalHeap, 0x38, 0);
    Struct_140eaa720_result* fileRef = result;
    if (result) {
        result->vtbl = GRefCountImplCore_vftable;
        result->refCount = 1;
        result->vtbl = GFILEFile_vftable;
        GString_ctor_fc640(&result->filePath, (unsigned long long*)path);
        fileRef->openMode = openMode;
        GFILEFile_init(fileRef);
        return (GFile*)fileRef;
    }
    return (GFile*)result;
}
