// MemoryManagerFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MemoryManagerFile.h
#include "types/MemoryManagerFile.h"
#include "types/BSSystemFile.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BSResourceStreamCursor;
extern "C" char DAT_141914a50[];
extern "C" unsigned int* BSSystemFile_ctor_bfd70(void* self, const void* a2, void* a3, void* a4, bool flag, void* a6);  // 140ebfd70
extern "C" void IMemoryManagerFile_dtor(void* obj /* src: GUESS (low) */);  // 140cde9c0
extern "C" void BSSystemFile_dtor(void* self);  // 140ebfdc0
extern "C" int BSSystemFile_DoRead(void* self, void* buf, unsigned int size, void* out);  // 140ec0590
extern "C" int BSSystemFile_DoWrite(void* f, const void* buf, unsigned long n, void* written);  // 140ec0600
extern "C" int BSSystemFile_DoGetSize(void* self, void* out);  // 140ec0710
extern "C" int BSSystemFile_DoSeek(BSResourceStreamCursor* stream /* src: GUESS (medium) */, long long off, unsigned int whence, void* out);  // 140ec0670
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140665270  name: MemoryManagerFile::MemoryManagerFile  // src: LE_MAP (??0MemoryManagerFile@@QAE@PBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
MemoryManagerFile* MemoryManagerFile::Construct(void* heap /* src: GUESS (low) */) {
    SKD_FN(140665270);
    try {
        *((void**)this) = MemoryManagerFile_vftable;
        BSSystemFile_ctor_bfd70((char*)this + 8, heap, (void*)1, (void*)2, false, nullptr);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1406652d0  name: MemoryManagerFile::~MemoryManagerFile  // src: LE_MAP (??1MemoryManagerFile@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void MemoryManagerFile::Destruct() {
    SKD_FN(1406652d0);
    // first slot is set to a static table address (likely a vtable)
    *((void**)this) = MemoryManagerFile_vftable;
    BSSystemFile_dtor((void**)this + 1);
    IMemoryManagerFile_dtor(this);
}

// sub_140665300  name: MemoryManagerFile::Read  // src: LE_MAP (?Read@MemoryManagerFile@@UAEHPAXI@Z, matched by vtable slot 0x1 of MemoryManagerFile)
// locals: src: GUESS (confidence: low) (named from their use)
// Calls helper on (this+8), merges result into flag dword (keep top bits 0xA0000000), returns out value
unsigned MemoryManagerFile::Read(void* buf /* src: GUESS (low) */, unsigned size /* src: GUESS (low) */) {
    SKD_FN(140665300);
    u64 out;  // src: GUESS (medium) out-param filled by helper
    uint32_t* flagWord = &this->fileFlags;  // src: GUESS (medium) status word at +8
    int helperResult = BSSystemFile_DoRead(flagWord, buf, size, &out);  // src: GUESS (medium) helper return value
    // keep the top bits of the dword at +8, replace the low bits with the helper result
    *flagWord &= 0xA0000000u;
    *flagWord |= (unsigned)helperResult;
    return out;
}

// sub_140665330  name: MemoryManagerFile::Write  // src: LE_MAP (?Write@MemoryManagerFile@@UAEHPBXI@Z, matched by vtable slot 0x2 of MemoryManagerFile)
// Forwards to sub_140ec0600 on the field at +8, merges result into it under mask 0xA0000000, returns the out value.
unsigned int MemoryManagerFile::Write(const void* buf /* src: GUESS (medium) */, unsigned long count /* src: GUESS (medium) */) {
    SKD_FN(140665330);
    unsigned int* flags = &this->fileFlags;  // src: GUESS (low) -- field at +8 used as bit flags
    u64 written;  // src: GUESS (medium) -- sub_140ec0600 stores a qword (low dword returned)
    int status = BSSystemFile_DoWrite(&this->fileFlags, buf, count, &written);  // src: GUESS (medium)
    *flags &= 0xA0000000u;
    *flags |= (unsigned int)status;
    return written;
}

// sub_140665360  name: MemoryManagerFile::Size  // src: LE_MAP (?Size@MemoryManagerFile@@UAEHXZ, matched by vtable slot 0x3 of MemoryManagerFile)
// Calls sub_140ec0710 on self+8, merges its result into the dword at self+8 (keeping bits 0xA0000000), returns the out value.
unsigned int MemoryManagerFile::GetPosition() {
    SKD_FN(140665360);
    s64 outQword;  // sub_140ec0710 stores a qword (low dword returned) // src: GUESS (medium)
    uint32_t* fieldDword = &this->fileFlags;  // src: GUESS (high) status word at +8
    int callResult = BSSystemFile_DoGetSize(fieldDword, &outQword);  // src: GUESS (medium)
    *fieldDword &= 0xA0000000u;
    *fieldDword |= (unsigned int)callResult;
    return outQword;
}

// sub_140665390  name: MemoryManagerFile::Seek  // src: LE_MAP (?Seek@MemoryManagerFile@@UAEXH@Z, matched by vtable slot 0x4 of MemoryManagerFile)
// sub_140665390: call sub_140ec0670(this+8, (int64)a2, 0, &tmp); merge result into dword at this+8 keeping bits 0xA0000000.
int MemoryManagerFile::Seek(int offset /* src: GUESS (medium) */) {
    SKD_FN(140665390);
    unsigned* flags = &this->fileFlags;  // dword at this+8, updated in place (src: GUESS (low))
    s64 tmp;  // src: GUESS (medium) out-param for sub_140ec0670
    int status = BSSystemFile_DoSeek((BSResourceStreamCursor*)&this->fileFlags, offset, 0, &tmp);  // src: GUESS (medium)
    *flags &= 0xA0000000u;
    *flags |= (unsigned)status;
    return status;  // src: GUESS (low)
}

// sub_140665410  name: MemoryManagerFile::`scalar deleting destructor'  // src: LE_MAP (??_GMemoryManagerFile@@UAEPAXI@Z, matched by vtable slot 0x0 of MemoryManagerFile)
MemoryManagerFile* MemoryManagerFile::DeletingDtor(unsigned int freeFlag /* src: GUESS (high) */) {
    SKD_FN(140665410);
    *((void**)this) = MemoryManagerFile_vftable;
    BSSystemFile_dtor((char*)this + 8);
    IMemoryManagerFile_dtor(this);  // src: GUESS (low)
    // bit 0 set: free the 0x18-byte object after destruction
    if (freeFlag & 1)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
