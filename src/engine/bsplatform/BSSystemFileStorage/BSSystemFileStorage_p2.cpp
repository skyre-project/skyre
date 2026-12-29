// BSSystemFileStorage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSystemFileStorage.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSSystemFileStorage.cpp.
#include "types/BSSystemFileStorage.h"
#include <stdint.h>
#include "skd_ints.h"
struct BSResourceStreamCursor;
extern "C" int BSSystemFile_DoGetSize(void* self, void* out);  // 140ec0710
extern "C" int BSSystemFile_DoSeek(BSResourceStreamCursor* self, long long off, unsigned int whence, void* out);  // 140ec0670
extern "C" int BSSystemFile_DoRead(void* self, void* buf, unsigned int size, void* out);  // 140ec0590

// sub_140ec33a0  name: BSSystemFileStorage::RefreshFileAttributes  // src: GUESS (confidence: medium) (checks goodForRead flag, calls sub_140ec0710 to fetch data into out, rewrites attribute dword at +0x)
// sub_140ec33a0: if byte[+0x32] set, refresh dword at +0x20 from sub_140ec0710 (keep bits 31/29); return result!=0, else 1
int BSSystemFileStorage::RefreshFileAttributes(long long* out /* src: GUESS (medium) */) {
    SKD_FN(140ec33a0);
    if (!this->goodForRead)
        return 1;
    uint32_t* attrWord = (uint32_t*)&this->attributes;  // src: GUESS (medium) dword at +0x20
    int result = BSSystemFile_DoGetSize(&this->attributes, out);  // src: GUESS (medium)
    *attrWord &= 0xA0000000u;  // keep bits 31 and 29
    *attrWord |= (uint32_t)result;
    return result != 0;
}

// sub_140ec3460  name: BSSystemFileStorage::GetPosition  // src: GUESS (confidence: medium) (seeks zero bytes from current whence 1 to output current offset into out)
// sub_140ec3460: zero *out; if flag at +0x32 set, call sub_140ec0670 at +0x20 and merge its result into dword +0x20; flag at +0x32 = (result == 0).
void BSSystemFileStorage::GetPosition_140ec3460(long long* out /* src: GUESS (medium) */) {
    SKD_FN(140ec3460);
    *out = 0;
    if (this->goodForRead) {
        int result = BSSystemFile_DoSeek((BSResourceStreamCursor*)&this->attributes, 0, 1u, out);  // src: GUESS (medium)
        // keep the high bits of the dword at +0x20 and merge the seek result into the low bits
        *(unsigned int*)(&this->attributes) &= 0xA0000000u;
        *(unsigned int*)(&this->attributes) |= (unsigned int)result;
        this->goodForRead = (result == 0);
    } else {
        this->goodForRead = 0;
    }
}

// sub_140ec3540  name: BSSystemFileStorage::Seek  // src: GUESS (confidence: medium) (maps arg3 to SEEK_SET/CUR/END, calls BSResource::Stream::Seek on this+0x20, updates the good-for-rea)
// locals: src: GUESS (confidence: medium) (named from their use)
// Maps arg3 to a whence code, calls sub_140ec0670 on this+0x20, updates the flag at +0x32 and returns its negation.
bool BSSystemFileStorage::Seek_140ec3540(long long offset /* src: GUESS (medium) */, int origin /* src: GUESS (medium) */) {
    SKD_FN(140ec3540);
    BSSystemFileStorage* const self_ = this;
    unsigned whence = 0;
    if (origin) {
        int originIndex = origin - 1;
        if (originIndex) {
            if (originIndex == 1)
                whence = 2;
        } else {
            whence = 1;
        }
    }
    s64 newPosition = 0;
    int seekResult = BSSystemFile_DoSeek((BSResourceStreamCursor*)&this->attributes, offset, whence, &newPosition);
    this->attributes.lastError &= 0xA0000000u;
    this->attributes.lastError |= (unsigned)seekResult;
    bool stillGood = *(char*)&self_->goodForRead && !seekResult;
    *(char*)&self_->goodForRead = stillGood;
    return !stillGood;
}

// sub_140ec36a0  name: BSSystemFileStorage::Read  // src: GUESS (confidence: medium) (loops reading chunks via sub_140ec0590 until size is consumed; updates goodForRead and error bits; r)
// Loops over stream data calling sub_140ec0590 and updating stream state flags.
uint32_t BSSystemFileStorage::Read_140ec36a0(size_t size /* src: GUESS (medium) */, char* buf /* src: GUESS (medium) */) {
    SKD_FN(140ec36a0);
    if (!this->readSupported)
        return 2;

    u64 transferred = 0;  // src: GUESS (medium)
    bool zeroTransfer = false;  // src: GUESS (medium)
    u64 chunk = 0;  // src: GUESS (medium)

    if (size) {
        uint8_t ok = this->goodForRead;  // src: GUESS (medium)
        do {
            if (!ok || zeroTransfer)
                break;
            int err = BSSystemFile_DoRead(&this->attributes, buf + transferred, size, &chunk);  // src: GUESS (medium)
            *(uint32_t*)&this->attributes &= 0xA0000000u;
            *(uint32_t*)&this->attributes |= (uint32_t)err;
            transferred = chunk;
            ok = (err == 0);
            *(uint8_t*)&this->goodForRead = ok;  // byte store keeps the 0/1 value as-is
            if (transferred == 0)
                zeroTransfer = true;
            size -= transferred;
        } while (size);
    }

    if (!this->goodForRead || zeroTransfer)
        return 1;
    return 0;
}
