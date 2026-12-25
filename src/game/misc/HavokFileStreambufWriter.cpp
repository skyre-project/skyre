// HavokFileStreambufWriter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HavokFileStreambufWriter.h
#include "types/MemoryManager.h"
#include "types/BSFile.h"
#include "types/HavokFileStreambufWriter.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_1403fdee0_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403fdee0_buf;

// Opaque_1403fdee0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403fdee0_data;
struct BSFile;
extern "C" char DAT_141866cd8[];
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char DAT_141820b98[];
extern "C" DWORD DAT_14325a844;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
namespace {
const int kNoPosition = -1;
}

// sub_1403fddc0  name: HavokFileStreambufWriter::HavokFileStreambufWriter  // src: FO4_PDB (order: between 1403fdda0 and 1403fde80; position, no other candidate close, 2 direct neighbours paired; FO4 size 161, here 171)
// Constructs a HavokFileStreambufWriter in place, allocates and opens a 0x180-byte stream buffer, returns this.
HavokFileStreambufWriter* HavokFileStreambufWriter::Construct(const char* name /* src: GUESS (medium) */) {
    SKD_FN(1403fddc0);
    this->memSizeAndRefCount = 0x1ffff;
    (*(void**)this) = HavokFileStreambufWriter_vftable;
    this->owned = true;
    // one-time init guard for the memory manager (state 2 = ready)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // allocate the 0x180-byte stream buffer from the memory manager
    BSFile* file = (BSFile*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x180, 0, false);  // src: GUESS (high) (allocation result)
    if (file) {
        file = (BSFile*)file->Construct_140ebe730(name, 1, 0x2800, 0);
    }
    this->file = file;
    return this;
}

// sub_1403fdee0  name: HavokFileStreambufWriter::write  // src: LE_MAP (?write@HavokFileStreambufWriter@@UAEHPBXH@Z, matched by vtable slot 0x4 of HavokFileStreambufWriter)
// sub_1403fdee0: forwards to *(v3+0x18)(v3,a2,a3,&one,1) with v3=this->+0x10, accumulates result into v3->+8.
int HavokFileStreambufWriter::write(Opaque_1403fdee0_buf* buf /* src: GUESS (low) */, Opaque_1403fdee0_data* data /* src: GUESS (low) */) {
    SKD_FN(1403fdee0);
    BSFile* file = this->file;
    int flag = 1;  // src: GUESS (medium) passed by pointer to the callee
    // BSFile layout is not shown, so the slot is read through a raw byte offset.
    int bytesWritten = ((int (*)(void*, void*, void*, int*, int))file->_writeFn)(file, buf, data, &flag, 1);  // src: GUESS (medium)
    *(int*)&file->_absoluteCurrentPos += bytesWritten;
    return bytesWritten;  // src: GUESS (low)
}

// sub_1403fdf30  name: HavokFileStreambufWriter::seek  // src: LE_MAP (?seek@HavokFileStreambufWriter@@UAE?AW4hkResult@@HW4SeekWhence@hkStreamWriter@@@Z, matched by vtable slot 0x7 of HavokFileStreambufWriter)
// Returns 1 if this->+0x10 is null; otherwise calls its vfunc[+0x30] and returns 0.
int HavokFileStreambufWriter::seek(int offset, int whence) {
    SKD_FN(1403fdf30);
    BSFile* file = this->file;
    if (!file)
        return 1;
    ((void (*)(BSFile*, int, int))(*(const BSFile_vtbl**)file)->seek_6)(file, offset, whence);  // BSFile vtable slot 6; BSFile layout not in headers yet
    return 0;
}

// sub_1403fe5f0  name: HavokFileStreambufWriter::~HavokFileStreambufWriter  // src: FNV_XBOX_PDB (vtable slot 0x0 of HavokFileStreambufWriter, by order between named slots)
HavokFileStreambufWriter* HavokFileStreambufWriter::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1403fe5f0);
    try {
        (*(void**)this) = HavokFileStreambufWriter_vftable;
        if (this->owned) {
            BSFile* embedded = this->file;  // src: GUESS (medium)
            if (embedded)
                ((void (*)(void*, int))(*(const BSFile_vtbl**)embedded)->__vecDelDtor)(embedded, 1);
        }
        (*(void**)this) = hkBaseObject_vftable;
        if ((flags & 1) == 0)
            return this;  // src: GUESS (low)
        if ((flags & 4) != 0) {
            crt_global_delete(this, 0x20);
            return this;  // src: GUESS (low)
        }
        // 0xFFFF is a sentinel meaning "use the default 0x20 size"
        unsigned short storedSize = *(unsigned short*)&this->memSizeAndRefCount;  // src: GUESS (medium)
        unsigned int size;  // src: GUESS (medium)
        if (storedSize == 0xFFFF)
            size = 0x20;
        else
            size = storedSize;
        char* allocator = *(char**)((char*)TlsGetValue(hkMemoryRouter_s_memoryRouter) + 0x58);  // src: GUESS (low)
        (*(void (**)(void*, void*, unsigned int))(*(char**)allocator + 0x10))(allocator, this, size);
        return this;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1403fde80  name: HavokFileStreambufWriter::~HavokFileStreambufWriter  // src: LE_MAP (??1HavokFileStreambufWriter@@UAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 9.4)
// Havok HavokFileStreambufWriter deleting-style dtor: release owned obj if flag set, reset vptr to hkBaseObject.
void** HavokFileStreambufWriter::Destruct_1403fde80() {
    SKD_FN(1403fde80);
    if (*(char*)&this->owned == 0) {
        *(void***)this = (void**)HavokFileStreambufWriter_vftable;
        *(void***)this = (void**)hkBaseObject_vftable;
        return (void**)hkBaseObject_vftable;
    } else {
        // Flag at +0x18 set: the object at +0x10 is owned and gets released through its slot 0.
        BSFile* owned = this->file;  // src: GUESS (medium)
        if (owned) {
            ((void (*)(void*, int))(*(const BSFile_vtbl**)owned)->__vecDelDtor)(owned, 1);
        }
        *(void***)this = (void**)hkBaseObject_vftable;
        return (void**)hkBaseObject_vftable;
    }
}

// sub_1403fdf60  name: HavokFileStreambufWriter::tell  // src: FO4_PDB (?tell@HavokFileStreambufWriter@@UEBAHXZ, matching code)
// sub_1403fdf60: the position in the file: its own position, or the underlying file position when it has none (-1); 0 without file.
// Virtual (slot 8 of HavokFileStreambufWriter, vtable 141866cd8); Havok writing to a BSFile (only tools / debug dumps; probably not reached in normal play).
int HavokFileStreambufWriter::tell() {
    SKD_FN(1403fdf60);
    BSFile* file = this->file;
    if (file == nullptr)
        return 0;
    if (file->auxTrueFilePos != kNoPosition)
        return file->auxTrueFilePos;
    return (int)file->trueFilePos;
}

// sub_1403fdf90  name: HavokFileStreambufWriter::isOk  // src: LE_MAP (?isOk@HavokFileStreambufWriter@@UBE?AVhkBool@@XZ, matched by vtable slot 0x3 of HavokFileStreambufWriter)
// sub_1403fdf90: reads byte at [*(a1 + 0x10) + 0x44] into *out (or 0 if null) and returns out.
char* HavokFileStreambufWriter::isOk(char* out /* src: GUESS (medium) */) {
    SKD_FN(1403fdf90);
    BSFile* p = this->file;
    if (p) {
        *out = (char)p->isGood;
        return out;
    }
    *out = 0;
    return out;
}
