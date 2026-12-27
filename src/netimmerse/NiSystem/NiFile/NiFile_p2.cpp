// NiFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFile.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiFile.cpp.
#include "types/NiFile.h"
#include <stdint.h>
#include "global_names.h"  // global names
struct NiBinaryStream;

// Opaque_140eadb20_h: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eadb20_h;
extern "C" char DAT_141a41490[];
extern "C" char DAT_141a30c84[];
extern "C" char DAT_141a30c88[];
extern "C" char DAT_141a413bc[];
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" NiBinaryStream* NiBinaryStream_ctor(void* a);  // 140eae130
extern "C" void NiFile_set_endian_swap(NiFile* self, bool write);  // 140eaf5e0
extern "C" __declspec(dllimport) int fopen_s(void** fp, const char* path, const char* mode);
typedef void* (*IdHandleFn)(long long);
extern "C" char vtbl_141a41490[];
extern "C" __declspec(dllimport) int __cdecl fclose(void*);
extern "C" void crt_NiFree(const char* p);  // 140eaca30
extern "C" void NiBinaryStream_dtor_ae160(void* self);  // 140eae160
namespace {
struct Guard {
    NiFile* s;
    ~Guard() {
        crt_NiFree(s->buffer);  // frees the buffer (+0x30)
    }
};
}
extern "C" __declspec(dllimport) unsigned long long __cdecl fread(void*, unsigned long long, unsigned long long, void*);

// sub_140eadb20  name: NiFile::NiFile  // src: LE_MAP (??0NiFile@@QAE@PBDW4OpenMode@0@I@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// NiFile ctor: opens file with mode (0=rb,1=wb,else ab) and stores id-derived handle.
NiFile* NiFile::Construct_140eadb20(const char* path /* src: GUESS (medium) */, int mode /* src: GUESS (medium) */, unsigned int id /* src: GUESS (medium) */) {
    SKD_FN(140eadb20);
    NiBinaryStream_ctor(this);
    (*(void**)(this)) = NiFile_vftable;
    NiFile_set_endian_swap(this, 0);
    this->currentFilePos = 0;
    this->mode = mode;

    const char* m;  // src: GUESS (medium) fopen mode string
    if (mode) {
        m = str_ab_2;
        if (mode == 1)
            m = str_wb;
    } else {
        m = str_rb;
    }

    bool ok = !fopen_s(&this->file, path, m) && this->file != 0;  // src: GUESS (medium) open succeeded
    this->isGood = ok;
    this->bufferAllocSize = id;
    *(long long*)&this->bufferReadSize = 0;

    if (ok && id) {
        Opaque_140eadb20_h* h = (Opaque_140eadb20_h*)reinterpret_cast<IdHandleFn>(crt_NiMalloc)(id);  // src: GUESS (low) handle for id
        this->buffer = (char*)h;
    } else {
        this->buffer = 0;
    }
    return this;
}

// sub_140eadbf0  name: NiFile::~NiFile  // src: LE_MAP (??1NiFile@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eadbf0 -- NiFile destructor body: set NiFile vtable, if open with a FILE* flush the buffer
// (sub_140eade30) and fclose it, free the buffer (+0x30) and run the NiBinaryStream base dtor.
// body: MUDCRAB (bssystem/NiFile_eadb20.cpp)
void NiFile::Destruct() noexcept {
    SKD_FN(140eadbf0);
    (*(void**)(this)) = vtbl_141a41490;
    {
        Guard g = {this};
        if (this->isGood && this->file) {  // open with a FILE*
            this->Flush();  // flush buffer
            fclose(this->file);
        }
    }
    NiBinaryStream_dtor_ae160(this);  // NiBinaryStream base dtor
}

// sub_140eadda0  name: NiFile::DiskRead  // src: LE_MAP (?DiskRead@NiFile@@QAEIPAXI@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140eadda0 -- fread into buffer from FILE* at this+0x38; accumulate bytes read at +0x2c
unsigned NiFile::DiskRead(void* buf /* src: GUESS (high) */, unsigned n /* src: GUESS (high) */) {
    SKD_FN(140eadda0);
    unsigned long long r = fread(buf, 1, n, this->file);  // src: GUESS (high)
    this->currentFilePos = (int)this->currentFilePos + (int)r;
    return r;
}
