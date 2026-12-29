// BSSystemFileStorage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSystemFileStorage.h
#include <new>
#include "types/BSSystemFileStorage.h"
#include "skd_ints.h"
extern "C" char vtbl_141a42f48[];
extern "C" void BSStorage_dtor(BSStorage* self);  // 140ec1680
extern "C" unsigned int* BSSystemFile_ctor_bfd70(void* member, const void* a2, void* a3, void* a4, bool flag, void* a6);  // 140ebfd70
extern "C" void BSSystemFile_dtor(void* member);  // 140ebfdc0
namespace {
struct StorageBase {
    void* vt;  // src: GUESS (medium)
    unsigned a;  // src: GUESS (low)
    unsigned char b;  // src: GUESS (low)
    unsigned long long c;  // src: GUESS (low)
    unsigned char d;  // src: GUESS (low)
    StorageBase() : a(0), b(0), c(0), d(0) {}
    ~StorageBase() { BSStorage_dtor((BSStorage*)this); }
};
struct StorageV : StorageBase {
    StorageV() { vt = vtbl_141a42f48; }
};
struct Member {
    unsigned flags;  // src: GUESS (medium)
    char rest[0x0c];  // src: GUESS (low)
    Member(void* a2 /* src: GUESS (low) */, unsigned mode /* src: GUESS (medium) */, unsigned a4 /* src: GUESS (low) */) { BSSystemFile_ctor_bfd70(this, a2, (void*)(unsigned long long)mode, (void*)(unsigned long long)a4, false, 0); }
    ~Member() { BSSystemFile_dtor(this); }
};
struct Storage : StorageV {
    Member m;  // +0x20
    bool f30, f31, f32;  // src: GUESS (medium)
    Storage(void* a2 /* src: GUESS (low) */, unsigned mode /* src: GUESS (medium) */, unsigned a4 /* src: GUESS (low) */) : m(a2, mode, a4) {
        f30 = mode < 2;
        f31 = (mode - 1) < 2;
        f32 = (m.flags & 0x5fffffffu) == 0;
    }
};
}
#include <stdint.h>
struct BSStorage;
struct BSResourceStreamCursor;
extern "C" int BSSystemFile_DoGetSize(void*, void*);  // 140ec0710
extern "C" int BSSystemFile_DoSeek(BSResourceStreamCursor* self, long long off, unsigned int whence, void* out);  // 140ec0670
extern "C" int BSSystemFile_DoRead(void*, void*, unsigned long long, long long*);  // 140ec0590
extern "C" unsigned int BSSystemFile_DoWrite(void* state, void* p, unsigned long long n, long long* consumed);  // 140ec0600
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_140ec3260  name: BSSystemFileStorage::BSSystemFileStorage  // src: FO4_PDB (??0BSSystemFileStorage@@QEAA@PEBDW4AccessMode@BSSystemFile@@W4OpenMode@2@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 12.2)
// sub_140ec3260 -- BSSystemFileStorage constructor(self, path unused, mode): zero the storage base
// fields (+8/+0xc/+0x10/+0x18; base cleanup is sub_140ec1680), install the class vtable, construct the
// member at +0x20 (ctor sub_140ebfd70 / dtor sub_140ebfdc0) and derive three flag bytes:
//   +0x30 = mode < 2, +0x31 = (mode-1) < 2, +0x32 = (member.word0 & 0x5fffffff) == 0.
void* BSSystemFileStorage::Construct(void* path /* src: GUESS (low) */, unsigned mode /* src: GUESS (medium) */, unsigned openMode /* src: GUESS (low) */) {
    SKD_FN(140ec3260);
    Storage* self = (Storage*)this;
    return new (self) Storage(path, mode, openMode);
}

// sub_140ec32f0  name: BSSystemFileStorage::~BSSystemFileStorage  // src: FO4_PDB (order: between 140ec2130 and 140ec3340; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 42, here 41)
// sub_140ec32f0 -- BSSystemFileStorage destructor body: restore the class vtable, destroy the member
// at +0x20 (sub_140ebfdc0, the attributes block), then tail-call the base-part cleanup sub_140ec1680(this).
void BSSystemFileStorage::Destruct() {
    SKD_FN(140ec32f0);
    ((void**)this)[0] = vtbl_141a42f48;
    BSSystemFile_dtor(&this->attributes);  // attributes[0x10] at +0x20
    this->BSStorage::Destruct();
}

// sub_140ec3340  name: BSSystemFileStorage::GetSize  // src: COMMONLIB (vtable slot 0x1: std::size_t GetSize() const override)
// sub_140ec3340 -- if the valid byte (+0x32) is set, query a 64-bit value via sub_140ec0710
// (on the sub-object at +0x20); the status it returns is merged into the low bits of the dword at
// +0x20 (keeping the 0xA0000000 flag bits). On success returns the low 32 bits of the value and keeps
// +0x32 set; on failure returns the (possibly partial) full value and clears +0x32.
unsigned long long BSSystemFileStorage::GetSize() {
    SKD_FN(140ec3340);
    u64 retValue = 0;  // src: GUESS (medium) return value, low 32 bits on success
    u64 queried = 0;  // src: GUESS (medium) 64-bit value filled by sub_140ec0710
    if (this->goodForRead) {
        int status = BSSystemFile_DoGetSize(&this->attributes, &queried);  // src: GUESS (medium) status returned by the query
        // keep the flag bits in the dword at +0x20 and merge the new status into the low bits
        *(unsigned*)&this->attributes &= 0xA0000000;
        *(unsigned*)&this->attributes |= status;
        if (!status) {
            retValue = (unsigned)queried;
            this->goodForRead = 1;
            return retValue;  // src: GUESS (low)
        }
        retValue = queried;
    }
    this->goodForRead = 0;
    return retValue;  // src: GUESS (low)
}

// sub_140ec33f0  name: BSSystemFileStorage::GetPosition  // src: COMMONLIB (vtable slot 0x2: std::size_t GetPosition() const override)
// sub_140ec33f0 -- file handle wrapper: refresh the cached tell query. If the valid flag (+0x32)
// is set, call sub_140ec0670(state+0x20, 0, 1, &out) (relative seek by 0 = tell), merge its error
// bits into the status dword (+0x20, keeping bits 0xA0000000); on success keep the flag and return
// the low dword of the result, else clear the flag. Returns 0 when the flag was already clear.
unsigned long long BSSystemFileStorage::GetPosition() {
    SKD_FN(140ec33f0);
    unsigned long long result = 0;  // src: GUESS (medium) (position out, returned as u64)
    long long out = 0;  // src: GUESS (medium) (tell result written by sub_140ec0670)
    if (this->goodForRead) {
        int err = BSSystemFile_DoSeek((BSResourceStreamCursor*)&this->attributes, 0, 1, &out);  // src: GUESS (medium) (error bits from seek call)
        // keep the sticky bits of the status dword, merge the new error bits
        *(uint32_t*)&this->attributes &= 0xA0000000u;
        *(uint32_t*)&this->attributes |= err;
        if (!err) {
            result = (unsigned)out;
            this->goodForRead = 1;
            return result;
        }
        result = out;
    }
    this->goodForRead = 0;
    return result;
}

// sub_140ec34c0  name: BSSystemFileStorage::Seek  // src: COMMONLIB (vtable slot 0x3: BSStorageDefs::ErrorCode Seek(std::size_t a_offset, BSStorageDefs::SeekMode a_seekMode) const override)
// sub_140ec34c0 -- Seek on the OS-file wrapper: map the stream whence (0=begin,1=current,2=end) to the
// native move method (identity for 0/1/2, anything else -> 0), call the low-level seek on the
// sub-object at +0x20 with the sign-extended offset, keep the error bits (mask 0xA0000000) in the
// status dword and update the "ok" byte at +0x32. Returns !ok.
unsigned int BSSystemFileStorage::Seek(int offset /* src: GUESS (high) */, int whence /* src: GUESS (high) */) {
    SKD_FN(140ec34c0);
    unsigned int method = 0;  // src: GUESS (medium) -- native seek mode
    if (whence) {
        int w = whence - 1;  // src: GUESS (medium)
        if (w == 0)
            method = 1;
        else if (w == 1)
            method = 2;
    }
    s64 newPos = 0;  // src: GUESS (medium) -- out param of the low-level seek
    int err = BSSystemFile_DoSeek((BSResourceStreamCursor*)&this->attributes, offset, method, &newPos);  // src: GUESS (medium)
    *(unsigned int*)&this->attributes &= 0xA0000000u;
    *(unsigned int*)&this->attributes |= (unsigned int)err;
    bool isOk;  // src: GUESS (high) -- stored back into the ok byte at +0x32
    if (this->goodForRead && !err)
        isOk = true;
    else
        isOk = false;  // src: GUESS (low)
    this->goodForRead = isOk;
    return (unsigned int)(bool)(!isOk);
}

// sub_140ec35c0  name: BSSystemFileStorage::Read  // src: COMMONLIB (vtable slot 0x4: BSStorageDefs::ErrorCode Read(std::size_t a_numBytes, std::byte* a_bytes) const override)
// sub_140ec35c0 -- compressed-stream writer: pushes `n` bytes of `buf` through the encoder
// state at +0x20 (valid flag +0x30, "still ok" flag +0x32) one chunk at a time. Each chunk
// call returns an error code that is merged into the status dword at +0x20 (top flag bits
// 0xa0000000 are kept); the loop stops on error or when the encoder consumes nothing.
// Returns 2 when the object is not valid, 1 on error/stall, 0 when everything was taken.
unsigned BSSystemFileStorage::Read(unsigned numBytes /* src: GUESS (high) */, void* bytes /* src: GUESS (high) */) {
    SKD_FN(140ec35c0);
    if (this->readSupported) {
        s64 bytesRead /* name src: FO4_PDB */ = 0;  // name was: consumed (GUESS medium) encoder bytes consumed by the last chunk
        s64 offset = 0;  // src: GUESS (medium) read position within bytes
        bool stalled = false;  // src: GUESS (medium) set when a chunk consumes nothing
        u64 remaining = numBytes;  // src: GUESS (medium) bytes still to push
        if (numBytes) {
            char chunkOk = this->goodForRead;  // src: GUESS (medium) "still ok" flag
            do {
                if (!chunkOk) break;
                if (stalled) break;
                int errCode = BSSystemFile_DoRead(&this->attributes, ((char*)bytes) + offset, remaining, &bytesRead);  // src: GUESS (medium) chunk error code
                this->attributes.lastError &= 0xa0000000;  // keep top flag bits
                this->attributes.lastError |= errCode;
                offset = bytesRead;
                chunkOk = (errCode == 0);
                if (bytesRead == 0) stalled = true;
                this->goodForRead = chunkOk;
                remaining -= offset;
            } while (remaining);
        }
        return !this->goodForRead || stalled;
    }
    return 2;
}

// sub_140ec3770  name: BSSystemFileStorage::Write  // src: COMMONLIB (vtable slot 0x5: BSStorageDefs::ErrorCode Write(std::size_t a_numBytes, const std::byte* a_bytes) override)
// sub_140ec3770 -- loop: while (count && !self->stop32) { r = sub_140ec0600(self+0x20,
// base+consumed, count, &consumed); self->+0x20 = (self->+0x20 & 0xa0000000) | r; ... }
// returns whether the stop flag ended up clear.
uint32_t BSSystemFileStorage::Write(unsigned int numBytes /* src: GUESS (medium) */, const void* base /* src: GUESS (medium) */) {
    SKD_FN(140ec3770);
    if (!this->writeSupported) return true;
    long long bytesWritten /* name src: FO4_PDB */ = 0;  // name was: consumed (GUESS high) -- out-param of sub_140ec0600, used as byte count
    u64 remaining = numBytes;  // src: GUESS (medium)
    if (numBytes != 0) {
        unsigned char good = this->goodForRead;  // src: GUESS (medium)
        do {
            if (good == 0) break;
            unsigned int status = BSSystemFile_DoWrite(&this->attributes, ((char*)base) + bytesWritten, remaining, &bytesWritten);  // src: GUESS (medium)
            // keep the top bits of the state word, replace the low bits with the result
            this->attributes.lastError = (this->attributes.lastError & 0xA0000000u) | status;
            good = (status == 0 && bytesWritten != 0) ? 1 : 0;
            *(unsigned char*)&this->goodForRead = good;
            remaining -= (unsigned long long)bytesWritten;
        } while (remaining != 0);
    }
    return !this->goodForRead;
}

// sub_140ec3820  name: BSSystemFileStorage::~BSSystemFileStorage  // src: COMMONLIB (vtable slot 0x0: ~BSSystemFileStorage() override)
// sub_140ec3820 -- BSSystemFileStorage scalar deleting destructor (0x38 bytes): reset vptr,
// destroy the member at +0x20 (sub_140ebfdc0), the base part (sub_140ec1680), then free if bit0 set.
BSSystemFileStorage* BSSystemFileStorage::DeletingDtor(unsigned flags) {
    SKD_FN(140ec3820);
    // vptr lives at offset 0, before the declared members
    *(void**)this = vtbl_141a42f48;
    BSSystemFile_dtor(&this->attributes);  // +0x20 is the Attributes block
    this->BSStorage::Destruct();
    if (flags & 1) operator_delete_sized(this, 0x38);
    return this;
}
