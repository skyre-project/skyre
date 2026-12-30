// BSResource__LooseFileLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResource__LooseFileLocation.h
#include "types/BSResource__Location.h"
#include "types/BSResource__AsyncStream.h"
#include "types/MemoryManager.h"
#include "types/BSResource__LooseFileLocation.h"
#include <string.h>
#include "skd_ints.h"

namespace {
// Struct_140ed42a0_AStream_d: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_140ed42a0_AStream_d {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    unsigned char unk30[0x20];          // 30
    char* unk50;                        // 50
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x24];
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned int unk90;                 // 90
};
static_assert(sizeof(Struct_140ed42a0_AStream_d) == 0x98, "Struct_140ed42a0_AStream_d layout");
}

namespace {
// Struct_140ed42a0_Stream_d: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140ed42a0_Stream_d {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x28];
    char* unk30;                        // 30
    unsigned long long unk38;           // 38
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
    char* unk48;                        // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
};
static_assert(sizeof(Struct_140ed42a0_Stream_d) == 0x60, "Struct_140ed42a0_Stream_d layout");
}

// Opaque_140ed42a0_root: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ed42a0_root;
extern "C" long _tls_index;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char vtbl_141a453f8[];
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" char vtbl_141a45408[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* s);  // 140eb0f90
extern "C" void BSFixedString_Release(void* s);  // 140eb1100
extern "C" void* BSResource_LooseFileStreamBase_ctor(void* self, void* root, const void* dirStr, const void* fileStr);  // 140ed5460
extern "C" bool BSResource_LooseFileLocation_FileExists(const char* path, void* sizeOut);  // 140edbb80
extern "C" long long* BSTSmartPointer_BSResource_Stream_assign_ca460(void* out, void* stream);  // 140eca460
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct FS {
    void* h;  // interned handle (sub_140eb0f90 writes it here and returns &h)
    __forceinline FS(const char* s) { BSFixedString_ctor_b0f90(this, s); }
    __forceinline ~FS() { BSFixedString_Release(this); }
};
struct Stream {
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    char d[0x60];
    Stream(char* owner, const FS& dir, const FS& file, unsigned long long size, unsigned char noCheck) {
        BSResource_LooseFileStreamBase_ctor(this, (char*)&((BSResource__LooseFileLocation*)owner)->prefix.data, &dir, &file);
        ((Struct_140ed42a0_Stream_d*)d)->unk38 = size;
        ((Struct_140ed42a0_Stream_d*)d)->unk40 = noCheck;
        ((Struct_140ed42a0_Stream_d*)d)->vtbl = vtbl_141a453f8;
        ((Struct_140ed42a0_Stream_d*)d)->unk30 = vtbl_141a45408;
        ((Struct_140ed42a0_Stream_d*)d)->unk48 = owner;
        ((Struct_140ed42a0_Stream_d*)d)->unk50 = 0;
        ((Struct_140ed42a0_Stream_d*)d)->unk58 = 0;
    }
};
}
extern "C" char vtbl_141a42c70[];
extern "C" char vtbl_141a452a8[];
extern "C" char vtbl_141a43bc0[];
extern "C" char vtbl_141a45320[];
extern "C" char vtbl_141a45330[];
extern "C" void* BSTSmartPointer_BSResource_Stream_assign_ca3f0(void* out, void* stream);  // 140eca3f0
namespace {
struct FS_140ed44c0 {
    void* h;  // interned handle (sub_140eb0f90 writes it here and returns &h)
    __forceinline FS_140ed44c0(const char* s) { BSFixedString_ctor_b0f90(this, s); }
    __forceinline ~FS_140ed44c0() { BSFixedString_Release(this); }
};
struct AStream {
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    char d[0x98];
    AStream(char* owner, const FS_140ed44c0& dir, const FS_140ed44c0& file, unsigned size, unsigned char noCheck) {
        BSResource_LooseFileStreamBase_ctor(this, owner + 0x10, &dir, &file);
        ((Struct_140ed42a0_AStream_d*)d)->unk50 = vtbl_141a42c70;
        ((Struct_140ed42a0_AStream_d*)d)->unk58 = 0;
        ((Struct_140ed42a0_AStream_d*)d)->unk50 = vtbl_141a452a8;
        ((Struct_140ed42a0_AStream_d*)d)->unk80 = 0;
        ((Struct_140ed42a0_AStream_d*)d)->unk88 = 0;
        char* iface = (char*)((Struct_140ed42a0_AStream_d*)d)->unk30;
        *(unsigned long long*)&((BSResource__AsyncStream*)iface)->totalSize = size;
        ((BSResource__AsyncStream*)iface)->flags = noCheck;
        *(const char**)iface = vtbl_141a43bc0;
        ((BSResource__AsyncStream*)iface)->minPacketSize = ((BSResource__Location*)owner)->DoGetMinimumAsyncPacketSize();  // class: GUESS (confidence: medium) (read, not recorded)
        ((Struct_140ed42a0_AStream_d*)d)->vtbl = vtbl_141a45320;
        *(const char**)iface = vtbl_141a45330;
        ((Struct_140ed42a0_AStream_d*)d)->unk90 = 0;
    }
};
}

// sub_140ed42a0  name: BSResource::LooseFileLocation::CreateStreamFromNames  // src: LE_MAP (?CreateStreamFromNames@LooseFileLocation@BSResource@@QAE?AW4ErrorCode@2@PBD0AAV?$BSTSmartPointer@VStream@BSResource@@UBSTSmartPointerIntrusiveRefCount@@@@AAPAVLocation@2@_N@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140ed42a0 -- LooseFileLocation: open a loose file as a synchronous stream. Builds "<root(this+0x10)><dir><file>"
// in a 260-char buffer; unless `noCheck` is set, requires the path to exist (sub_140edbb80, which also yields
// the file size) -- returns 1 if missing. Under alloc-tag 8 it MemoryManager-allocates a 0x60-byte
// LooseFileStream, constructs it (base sub_140ed5460 with the dir/file as interned strings), sets its size
// (+0x38), noCheck flag (+0x40), vtables (+0/+0x30) and owner (+0x48), zeroes +0x50/+0x58, stores the stream
// (interface at +0x30) through the smart-pointer out param (sub_140eca460) and *outLoc = this. Returns 0.
int BSResource__LooseFileLocation::OpenStream(const char* dir /* src: GUESS (medium) */, const char* file /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void** outLoc /* src: GUESS (medium) */, unsigned char noCheck /* src: GUESS (medium) */) {
    SKD_FN(140ed42a0);
    Opaque_140ed42a0_root* root = (Opaque_140ed42a0_root*)this->prefix.data;
    u64 size = 0;  // src: GUESS (medium)  file size out of sub_140edbb80
    char path[272];  // src: GUESS (high)  260-char buffer plus slack per header comment
    path[0] = 0;
    if (root) strcat_s(path, 0x104, (char*)root);
    if (dir) strcat_s(path, 0x104, dir);
    if (file) strcat_s(path, 0x104, file);
    if (!noCheck && !BSResource_LooseFileLocation_FileExists(path, &size)) return 1;
    unsigned* slot = &core1_tlsAllocTag;  // src: GUESS (medium)  TLS alloc-tag slot
    unsigned old = *slot;  // src: GUESS (medium)  saved tag, restored at exit
    *slot = 8;
    Stream* s = new Stream((char*)this, FS(dir), FS(file), size, noCheck);  // src: GUESS (medium)  newly built stream
    BSTSmartPointer_BSResource_Stream_assign_ca460(out, s ? (void*)(s->d + 0x30) : nullptr);
    *outLoc = this;
    *slot = old;
    return 0;
}

// sub_140ed44c0  name: BSResource::LooseFileLocation::CreateAsyncStreamFromNames  // src: LE_MAP (?CreateAsyncStreamFromNames@LooseFileLocation@BSResource@@QAE?AW4ErrorCode@2@PBD0AAV?$BSTSmartPointer@VAsyncStream@BSResource@@UBSTSmartPointerIntrusiveRefCount@@@@AAPAVLocation@2@_N@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// sub_140ed44c0 -- LooseFileLocation: open a loose file as an ASYNC stream. Returns 8 when the location is
// disabled (+0x1c == 0). Builds "<root(this+0x10)><dir><file>" in a 260-char buffer; unless `noCheck` is set,
// requires the path to exist (sub_140edbb80: 1 = ok, 0 -> return 1, anything else -> return 8) and keeps the low
// 32 bits of its size. Under alloc-tag 8 it MemoryManager-allocates a 0x98-byte LooseFileAsyncStream, constructs
// it (base sub_140ed5460 with dir/file as interned strings; async functor part at +0x50), fills the AsyncStream
// interface at +0x30 (size, noCheck, block size = this->vfunc(0x58)), stores it through the smart-pointer
// out param (sub_140eca3f0) and *outLoc = this. Returns 0.
int BSResource__LooseFileLocation::OpenAsyncStream(const char* dir /* src: GUESS (medium) */, const char* file /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void** outLoc /* src: GUESS (medium) */, unsigned char noCheck /* src: GUESS (medium) */) {
    SKD_FN(140ed44c0);
    if (!this->asyncSupported) return 8;  // disabled location bails out early
    unsigned size = 0;  // src: GUESS (medium)
    Opaque_140ed42a0_root* root = (Opaque_140ed42a0_root*)this->prefix.data;  // src: GUESS (medium)
    char path[272];  // src: GUESS (medium)
    path[0] = 0;
    if (root) strcat_s(path, 0x104, (char*)root);
    if (dir) strcat_s(path, 0x104, dir);
    if (file) strcat_s(path, 0x104, file);
    if (!noCheck) {
        u64 sz = 0;  // src: GUESS (medium)
        char ok = BSResource_LooseFileLocation_FileExists(path, &sz);  // src: GUESS (medium)
        size = sz;
        if (ok != 1) {
            if (!ok) return 1;
            return 8;
        }
    }
    unsigned* slot = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned old = *slot;  // src: GUESS (medium)
    *slot = 8;
    AStream* s = new AStream((char*)this, FS_140ed44c0(dir), FS_140ed44c0(file), size, noCheck);  // src: GUESS (medium)
    BSTSmartPointer_BSResource_Stream_assign_ca3f0(out, s ? (void*)(s->d + 0x30) : nullptr);
    *outLoc = this;
    *slot = old;
    return 0;
}
