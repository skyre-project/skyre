// BGSSaveFormBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveFormBuffer.h
#include "types/BGSSaveFormBuffer.h"
#include "types/TESForm.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/TESObjectREFR.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include "types/FormSaveRecord.h"
#include "global_names.h"  // global names
struct BGSSaveGameBuffer;

namespace {
// the header fields the constructor zeroes, in the order its member initialisers write them
struct FormHeaderZero140639590 {
    explicit FormHeaderZero140639590(BGSSaveFormBuffer* self) {
        // the packed id at 18..1A is written byte by byte, then the dword at 1B and the word at 1F
        unsigned char* id = (unsigned char*)&self->headerFormIDIndex;
        id[0] = 0;
        id[1] = 0;
        id[2] = 0;
        *(unsigned*)&self->headerChangeFlags = 0;
        *(unsigned short*)&self->headerFormInfo = 0;
    }
};
}
extern "C" BGSSaveGameBuffer* BGSSaveGameBuffer_ctor(BGSSaveGameBuffer* self);  // 140639900
extern "C" char vtbl_14190c358[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Opaque_1406397e0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406397e0_unused;
extern "C" void BGSNumericIDIndex_SetNumericID(void* p, unsigned int);  // 140632d10
extern "C" void BGSSaveLoadFormInfo_SetFormType(void* p, unsigned int v);  // 140632da0
struct Opaque_1406395d0_src;
namespace {
// Struct_1406395d0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406395d0_record {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x4];
    unsigned int unk14;  // 14
    unsigned char _pad_18[0x7];
    unsigned char unk1F;  // 1F
};
static_assert(sizeof(Struct_1406395d0_record) == 0x20, "Struct_1406395d0_record layout");
}
typedef uint64_t u64;
extern "C" unsigned int sub_1406141a0(void* a);
extern "C" unsigned int sub_1406141c0(void* a);
extern "C" void SaveGameSizeToFile(void* stream, int val, int mode);
extern "C" unsigned int BGSSaveLoadUtilities_CompressBuffer(void* dst, unsigned int dstLen, void* src, unsigned int srcLen);
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
extern "C" char* DAT_143223e60;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct Stream {
    uint64_t pad0;
    uint32_t totalWritten;
    uint32_t padC;
    uint64_t pad10;
    unsigned int (*write)(Stream*, const void*, unsigned int, int*, int);
};

struct ScrapBuffer {
    char buf[4096];
    char* ptr;

    __forceinline ScrapBuffer(unsigned int sz) {
        if (sz <= 0x1000) {
            ptr = buf;
        } else {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
            ptr = (char*)heap->Allocate(sz, 8);
        }
    }

    __forceinline ~ScrapBuffer() {
        if (ptr != buf) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
            heap->Deallocate((u64)ptr);
        }
    }
};
}

// sub_140639590  name: BGSSaveFormBuffer::BGSSaveFormBuffer  // src: GUESS (confidence: high) (ctor: base init, vtable store, field zeroing)
// sub_140639590 -- BGSSaveFormBuffer ctor
// body: MUDCRAB (skyrim_shared/saveload/BGSSaveFormBuffer_639590.cpp)
BGSSaveFormBuffer* BGSSaveFormBuffer::Construct() {
    SKD_FN(140639590);
    // base class init first, then the vtable pointer is set
    BGSSaveGameBuffer_ctor(this);
    *(void**)this = vtbl_14190c358;
    // the header starts zeroed, then the form slot
    FormHeaderZero140639590 header(this);
    this->form = nullptr;
    return this;
}

// sub_140639830  name: BGSSaveFormBuffer::GetReference  // src: COMMONLIB (vtable slot 0x2: TESObjectREFR* GetReference() override)
// sub_140639830: calls vtbl[+8] on a1; if non-null, tail-calls vtbl[+0x160] on the result.
TESObjectREFR* BGSSaveFormBuffer::GetReference() {
    SKD_FN(140639830);
    BGSSaveGameBuffer* self /* src: GUESS (high) */ = this;
    TESForm* result = self->GetForm();  // src: GUESS (medium)
    if (result)
        return result->AsReference2();
    return (TESObjectREFR*)result;
}

// sub_140639860  name: BGSSaveFormBuffer::GetActor  // src: COMMONLIB (vtable slot 0x3: Actor* GetActor() override)
// Virtual slot+0x10 on arg; return it if non-null and byte[+0x1A]==0x3E, else null.
Actor* BGSSaveFormBuffer::GetActor() {
    SKD_FN(140639860);
    BGSSaveGameBuffer* self /* src: GUESS (high) */ = this;
    TESObjectREFR* actor = self->GetReference();  // src: GUESS (medium)
    TESObjectREFR* result = 0;  // src: GUESS (medium)
    if (actor && actor->formType == 0x3E)
        result = actor;
    return (Actor*)(result);
}

// sub_1406398b0  name: BGSSaveFormBuffer::`scalar deleting destructor'  // src: LE_MAP (??_GBGSSaveFormBuffer@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSSaveFormBuffer)
BGSSaveFormBuffer* BGSSaveFormBuffer::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1406398b0);
    BGSSaveFormBuffer* self /* src: GUESS (high) */ = this;
    self->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x30u);
    return self;
}

// sub_1406397e0  name: BGSSaveFormBuffer::SetHeader  // src: FO4_PDB (BGSSaveFormBuffer::SetHeader, tufill sim 0.87)
// sub_1406397e0 -- init a save-form header: chain two sub-initialisers and set fields
void BGSSaveFormBuffer::SetHeader(void* unused__p, unsigned formId /* src: GUESS (low) */, unsigned value /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(1406397e0);
    Opaque_1406397e0_unused* unused = (Opaque_1406397e0_unused*)unused__p;
    BGSNumericIDIndex_SetNumericID(&this->headerFormIDIndex, (unsigned int)unused);
    // packed header: the dword at +0x1B is unaligned
    *(unsigned*)&this->headerChangeFlags = formId;
    BGSSaveLoadFormInfo_SetFormType(&this->headerFormInfo, value);
    *(unsigned char*)&this->formVersion = flag;
}

// sub_1406395d0  name: BGSSaveFormBuffer::Save  // src: FO4_PDB (order: between 140639590 and 1406397e0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 455, here 509)
// Serializes a record header and optionally compresses its payload into a stream using a 4KB stack/scrap buffer.
void BGSSaveFormBuffer::Save_1406395d0(void* stream__p) {
    SKD_FN(1406395d0);
    Stream* stream /* src: GUESS (medium) */ = (Stream*)stream__p;
    unsigned int len = this->bufferPosition;  // src: GUESS (medium)
    unsigned int mode = sub_1406141a0((char*)(uintptr_t)len);  // src: GUESS (medium)
    this->headerFormInfo &= 0x3F;
    this->headerFormInfo |= (unsigned char)(mode << 6);

    int count = 1;  // src: GUESS (medium)
    stream->totalWritten += stream->write(stream, &this->headerFormIDIndex, 9, &count, 1);

    if (pSaveLoadManager[0x120]) {
        unsigned int extra = sub_1406141c0((char*)(uintptr_t)mode);  // src: GUESS (low)
        count = 1;
        stream->totalWritten += stream->write(stream, 0, len + 2 * extra, &count, 1);
    } else {
        Opaque_1406395d0_src* src = (Opaque_1406395d0_src*)(this->buffer);  // src: GUESS (medium)
        ScrapBuffer scrap(len);
        // Compress into the scrap buffer; a zero result means the payload is stored raw.
        unsigned int compLen = BGSSaveLoadUtilities_CompressBuffer(src, len, scrap.ptr, len);  // src: GUESS (medium)
        unsigned int writeLen = compLen ? compLen : len;  // src: GUESS (medium)
        SaveGameSizeToFile(stream, writeLen, mode);
        SaveGameSizeToFile(stream, compLen ? len : 0, mode);
        if (len) {
            if (compLen)
                src = (Opaque_1406395d0_src*)(scrap.ptr);
            count = 1;
            stream->totalWritten += stream->write(stream, src, writeLen, &count, 1);
        }
    }
}

// sub_140639890  name: BGSSaveFormBuffer::GetOverhead  // src: FO4_PDB (BGSSaveFormBuffer::GetOverhead, tufill sim 0.82)
unsigned int BGSSaveFormBuffer::GetOverhead() {
    SKD_FN(140639890);
    FormSaveRecord* self /* src: GUESS (medium) */ = (FormSaveRecord*)this;
    unsigned int lookupKey = sub_1406141a0((char*)(uintptr_t)self->serializedSize);  // src: GUESS (low)
    return 2 * sub_1406141c0((char*)(uintptr_t)lookupKey) + 9;
}

// sub_1406398f0  name: BGSSaveFormBuffer::GetForm  // src: COMMONLIB (vtable slot 0x1)
TESForm* BGSSaveFormBuffer::GetForm() {
    SKD_FN(1406398f0);
    return this->form;
}
