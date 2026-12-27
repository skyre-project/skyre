// UnitTest_BSStreamParserData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UnitTest_BSStreamParserData.h
#include "polymorphic_object.h"
#include "types/UnitTest_BSStreamParserStream.h"
#include "types/MemoryManager.h"
#include "types/UnitTest_BSStreamParserData.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct NiBinaryStream;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" NiBinaryStream* NiBinaryStream_ctor(void* a);  // 140eae130
extern "C" void CopyTestText();  // 141571b40
extern "C" char DAT_141b4bf48[];
extern "C" char DAT_141b4bec8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a9aa80[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141572090  name: UnitTest_BSStreamParserData::UnitTest_BSStreamParserData  // src: GUESS (confidence: medium) (constructor sets a vtable, allocates a 0x20-byte sub-object at +8 via the MemoryManager, and the sou)
// sub_141572090: UnitTest_BSStreamParserData ctor; allocates and constructs the stream object at +8.
UnitTest_BSStreamParserData* UnitTest_BSStreamParserData::Construct() {
    SKD_FN(141572090);
    UnitTest_BSStreamParserData* self = this;
    UnitTest_BSStreamParserData* stream = self;  // src: GUESS (medium)
    // Install the outer class vtable first.
    *(void**)stream = UnitTest_BSStreamParserData_vftable;
    // One-time init of the MemoryManager, guarded by the flag.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    UnitTest_BSStreamParserStream* mem = (UnitTest_BSStreamParserStream*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (high)
    UnitTest_BSStreamParserStream* inner = mem;  // src: GUESS (medium)
    if (inner) {
        NiBinaryStream_ctor(inner);
        *(void**)inner = UnitTest_BSStreamParserStream_vftable;
        inner->_readFn = (void*)CopyTestText;
    } else {
        // Allocation failed; store a null sub-object.
        inner = 0;
    }
    stream->stream = inner;
    return self;
}

// sub_141572180  name: UnitTest_BSStreamParserData::~UnitTest_BSStreamParserData  // src: GUESS (confidence: medium) (resets vtable twice, releases owned object at +8, conditional sized freethis,16 on flag bit 1)
// BSStreamParserData-derived scalar deleting dtor (UnitTest_BSStreamParserData): releases owned object at +8, optional free(this,16).
UnitTest_BSStreamParserData* UnitTest_BSStreamParserData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141572180);
    void** self /* src: GUESS (high) */ = (void**)this;
    *self = UnitTest_BSStreamParserData_vftable;
    void** owned = (void**)self[1];  // src: GUESS (medium) (object at +8, released below)
    if (owned)
        ((PolymorphicObject*)owned)->DeletingDtor(1);
    self[1] = 0;
    *self = BSStreamParserData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return (UnitTest_BSStreamParserData*)self;  // src: GUESS (low)
}

// sub_141572240  name: UnitTest_BSStreamParserData::GetStream  // src: COMMONLIB (vtable slot 0x3)
void* UnitTest_BSStreamParserData::GetStream_141572240() {
    SKD_FN(141572240);
    return this->stream;
}

// sub_141572130  name: UnitTest_BSStreamParserData::~UnitTest_BSStreamParserData  // src: GUESS (confidence: medium) (resets vptr to derived then base, releases owned member at +8 via vslot 0, returns base vtable)
// UnitTest_BSStreamParserData dtor body: reset vptrs, release member at +8 via vslot 0(1), return base vtable.
void** UnitTest_BSStreamParserData::Destruct_141572130() {
    SKD_FN(141572130);
    ((void**)this)[0] = UnitTest_BSStreamParserData_vftable;
    void** owned = (void**)((void**)this)[1];  // src: GUESS (medium) member at +8, released in dtor
    if (owned)
        ((PolymorphicObject*)owned)->DeletingDtor(1);
    ((void**)this)[1] = 0;
    ((void**)this)[0] = BSStreamParserData_vftable;
    return (void**)BSStreamParserData_vftable;
}
