// ArchiveFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ArchiveFile.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ArchiveFile.cpp.
#include "types/ArchiveFile.h"
#include "types/Archive.h"
struct ArchiveFile;

// Opaque_140eb9cf0_buf: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb9cf0_buf;
extern "C" int ArchiveFile_ReadFromBuffer(ArchiveFile*, void*, unsigned int);  // 140ec4d20
typedef void (*SeekFn)(void*, unsigned int, int);
typedef unsigned int (*ReadFn)(void*, void*, unsigned int);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

// sub_140eb97c0  name: ArchiveFile::Read  // src: GUESS (confidence: medium) (clamps the request to fileSize minus trueFilePos, forwards to a reader, advances trueFilePos by byte)
// sub_140eb97c0 -- ArchiveFile read callback: clamp the request to the bytes left in the file
// (pos at +0x170, size at +0x174), forward to the archive reader and advance the position.
unsigned ArchiveFile::Read_140eb97c0(void* buf /* src: GUESS (medium) */, unsigned n /* src: GUESS (medium) */) {
    SKD_FN(140eb97c0);
    uint32_t pos = this->trueFilePos;  // src: GUESS (high) (mirrors trueFilePos)
    uint32_t size = this->fileSize;  // src: GUESS (high) (mirrors fileSize)
    if (pos + n > size) {
        if (pos <= size) {
            n = size - pos;
        } else {
            this->trueFilePos = size;
            n = 0;
        }
    }
    uint32_t r = ArchiveFile_ReadFromBuffer(this, buf, n);  // src: GUESS (medium) (bytes read by the reader)
    this->trueFilePos += r;
    return r;
}

// sub_140eb9cf0  name: ArchiveFile::Read  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of BSFile; the LE vtable of the class has the same number of slots and this function there)
// sub_140eb9cf0 -- Read through a shared parent stream (+0x180) under its critical section (+0x1e0):
// lock, make sure the parent is positioned at (our pos + window base at +0x188) by calling the
// parent Seek (vtable +0x30) if not, read +0x174 bytes into `buf` via the parent Read (vtable
// +0x58), add the count to our position (+0x170), unlock, return count. A -1 at +0x58 means "use the
// +0x170 position".
unsigned int ArchiveFile::Read(Opaque_140eb9cf0_buf* buf /* src: GUESS (medium) */) {
    SKD_FN(140eb9cf0);
    Archive* parent = (Archive*)this->archive;  // src: GUESS (high) shared parent stream
    if (parent) EnterCriticalSection(&parent->archiveCriticalSection);
    parent = (Archive*)this->archive;
    int pos = this->auxTrueFilePos;  // src: GUESS (medium) our stream position
    if (pos == -1) pos = this->trueFilePos;
    unsigned int want = (unsigned int)pos + this->archiveOffset;  // src: GUESS (medium) parent-space target
    int cur = parent->auxTrueFilePos;  // src: GUESS (medium) parent's current position
    if (cur == -1) cur = parent->trueFilePos;
    if ((unsigned int)cur != want) {
        (*(SeekFn*)(*(char**)parent + 0x30))(parent, want, 0);
        parent = (Archive*)this->archive;
    }
    unsigned int count = (*(ReadFn*)(*(char**)parent + 0x58))(parent, buf, this->fileSize);  // src: GUESS (medium) bytes read
    this->trueFilePos += count;
    parent = (Archive*)this->archive;
    if (parent) LeaveCriticalSection(&parent->archiveCriticalSection);
    return count;  // src: GUESS (low)
}
