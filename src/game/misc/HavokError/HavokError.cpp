// HavokError: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HavokError.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/Struct_140af1980.h"
#include "types/hkbGenerator.h"
#include "types/HavokError.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include <stddef.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_1403fecb0_unk10_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403fecb0_unk10_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_1403fecb0_unk10_el) == 0x10, "Struct_1403fecb0_unk10_el layout");
}

// Opaque_1403fedb0_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403fedb0_p;

namespace {
// Struct_1403fe3e0_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403fe3e0_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1403fe3e0_tls) == 0x60, "Struct_1403fe3e0_tls layout");
}

namespace {
// Struct_1403fdfb0_suppressSet: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403fdfb0_suppressSet {
    long long unk00;                    // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_1403fdfb0_suppressSet) == 0x10, "Struct_1403fdfb0_suppressSet layout");
}
extern "C" unsigned long long hkMapBase_insert_a6a60(void* m, void* p2, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" char DAT_141866d98[];
extern "C" char DAT_1420bce08[];
extern "C" long long DAT_1431e0b30;
struct Alloc140aa66b0;
extern "C" void hkMemoryAllocator_SizedHeaderFree(void* a1, void* a2);  // 140aa3a70
extern "C" void hkMapBase_dtor();  // 140aa6510
extern "C" void hkMapBase_clearAndDeallocate_a66b0(unsigned long long* arr, Alloc140aa66b0* alloc);
extern "C" void crt_global_delete(__int64 aw1);  // 141177a80
extern "C" char vtbl_141820b98[];
extern "C" char vtbl_141866d98[];
extern "C" uint32_t DAT_14325a844;
namespace {

typedef void (*DeallocFn)(__int64, uint32_t);

struct hkBaseObject {
    void* vtbl;
    uint16_t memSizeAndFlags;
    uint16_t refCount;
    uint32_t pad0C;
    __forceinline ~hkBaseObject() noexcept {
        vtbl = vtbl_141820b98;
    }
};

struct hkArrayMember {
    __m128* data;
    int size;
    int capacityAndFlags;
    __forceinline ~hkArrayMember() noexcept {
        size = 0;
        int cap = capacityAndFlags;  // src: GUESS (medium) (capacity bits of the array header)
        if (cap >= 0) {
            void* alloc = &(*(Alloc140aa66b0**)&hkContainerHeapAllocator_s_alloc);  // src: GUESS (medium) (allocator global passed to free)
            ((hkMemoryAllocator*)alloc)->bufFree(data, (uint32_t)((cap & 0x3fffffff) << 4));
        }
        data = nullptr;
        capacityAndFlags = 0x80000000;
    }
};

struct hkMapMember {
    unsigned long long data[2];
    __forceinline ~hkMapMember() noexcept {
        hkMapBase_clearAndDeallocate_a66b0(data, (Alloc140aa66b0*)&(*(Alloc140aa66b0**)&hkContainerHeapAllocator_s_alloc));
        ((void (*)(void*))hkMapBase_dtor)(data);
    }
};

struct HavokError_1403fe3e0 : hkBaseObject {
    hkArrayMember arr;
    hkMapMember map;

    __forceinline ~HavokError_1403fe3e0() noexcept {
        vtbl = vtbl_141866d98;
        int i = 0;  // src: GUESS (high) (loop counter)
        if (arr.size > 0) {
            int64_t off = 0;  // src: GUESS (medium) (byte offset into arr, stride 0x10)
            do {
                __m128 tmp = *(__m128*)((char*)arr.data + off);  // src: GUESS (medium) (array element being released)
                void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) (thread-local context)
                hkMemoryAllocator_SizedHeaderFree(((hkMemoryRouter*)tls)->heap, (void*)_mm_cvtsi128_si64(_mm_castps_si128(tmp)));
                ++i;
                off += 0x10;
            } while (i < arr.size);
        }
    }
};

}
extern "C" __declspec(dllimport) int strcpy_s(char*, size_t, const char*);
extern "C" __declspec(dllimport) int strcat_s(char*, size_t, const char*);
extern "C" void* crt_strstr_a97e6(const char*, const char*);  // 1415a97e6
extern "C" void* sub_140ce1760(void);
extern "C" long long sub_140ce1a10(void*, const char*, unsigned int, char*);
struct ArrData;
extern "C" __declspec(dllimport) int _splitpath_s(const char*, char*, size_t, char*, size_t, char*, size_t, char*, size_t);
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" void* hkString_strDup_a5e80(void* self);  // 140aa5e80
extern "C" int hkString_strCasecmp(long long str1Addr, unsigned char* str2);  // 140aa5930
namespace {
struct Elem {
    unsigned long long p;
    unsigned int d;
    unsigned int e;
};
}
extern "C" long long sub_1403feb40(void* a1, const char* fmt, const char* a3, int a4, const char* a5, const char* a6);
extern "C" void crt_strrchr_a5c00();  // 140aa5c00
extern "C" char DAT_141866e78[];
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* p, long long n, unsigned int z);  // 140aa6960
namespace {
struct Ent {
    long long lo;
    int hi;
    int pad;
};
}
extern "C" char DAT_141866e68[];
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey(long long* self, unsigned long long key);  // 140aa6bb0

// sub_1403fdfb0  name: HavokError::HavokError  // src: LE_MAP (??0HavokError@@QAE@XZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1, Diaphora SE-FO4 run 2)
HavokError* HavokError::Construct_1403fdfb0() {
    SKD_FN(1403fdfb0);
    this->memSizeAndRefCount = 0;
    *(int*)&this->memSizeAndRefCount = 0x1FFFF;
    (*(void**)(this)) = HavokError_vftable;
    this->disabledReports = nullptr;
    this->disabledReportCount = 0;
    this->disabledReportCapacity = 0x80000000;
    // suppressed-id set lives inline at offset 0x20 (no header layout yet)
    Struct_1403fdfb0_suppressSet* suppressSet = (Struct_1403fdfb0_suppressSet*)&this->disabledAssertIds;  // src: GUESS (medium)
    suppressSet->unk00 = 0;
    suppressSet->unk08 = 0;
    suppressSet->unk0C = -1;
    if (g_pAnimationFileManagerSingleton) {
        hkMapBase_insert_a6a60(suppressSet, hkContainerHeapAllocator_s_alloc, -0x587e4761LL, 1);
        hkMapBase_insert_a6a60(suppressSet, hkContainerHeapAllocator_s_alloc, 0x490ad614LL, 1);
    }
    hkMapBase_insert_a6a60(suppressSet, hkContainerHeapAllocator_s_alloc, 0x457abb1fLL, 1);
    hkMapBase_insert_a6a60(suppressSet, hkContainerHeapAllocator_s_alloc, 0xFFFFFFFFAD906071LL, 1);
    hkMapBase_insert_a6a60(suppressSet, hkContainerHeapAllocator_s_alloc, 0xFFFFFFFFD891B23BLL, 1);
    hkMapBase_insert_a6a60(suppressSet, hkContainerHeapAllocator_s_alloc, 0x6173B782LL, 1);
    hkMapBase_insert_a6a60(suppressSet, hkContainerHeapAllocator_s_alloc, 0x7C81B452LL, 1);
    hkMapBase_insert_a6a60(suppressSet, hkContainerHeapAllocator_s_alloc, 0x3AA3EB74LL, 1);
    hkMapBase_insert_a6a60(suppressSet, hkContainerHeapAllocator_s_alloc, 0x2FF8C16FLL, 1);
    hkMapBase_insert_a6a60(suppressSet, hkContainerHeapAllocator_s_alloc, 0x71C72FE7LL, 1);
    hkMapBase_insert_a6a60(suppressSet, hkContainerHeapAllocator_s_alloc, 0x34BD3B6ELL, 1);
    hkMapBase_insert_a6a60(suppressSet, hkContainerHeapAllocator_s_alloc, 0xFFFFFFFFF781AB09LL, 1);
    this->HavokError::disableReport("hkVisualDebugger.cpp", 0x26);
    this->HavokError::disableReport("hkVisualDebugger.cpp", 0x56);
    this->HavokError::disableReport("hkVisualDebugger.cpp", 0x5D);
    this->HavokError::disableReport("hkVisualDebugger.cpp", 0x6A);
    this->HavokError::disableReport("hkVisualDebugger.cpp", 0x6E);
    this->HavokError::disableReport("hkVisualDebugger.cpp", 0x73);
    this->HavokError::disableReport("hkVisualDebugger.cpp", 0x7E);
    this->HavokError::disableReport("hkVisualDebugger.cpp", 0x85);
    this->HavokError::disableReport("hkVisualDebugger.cpp", 0xBF);
    this->HavokError::disableReport("hkVisualDebugger.cpp", 0xF6);
    this->HavokError::disableReport("hkVisualDebugger.cpp", 0x115);
    this->HavokError::disableReport("hkaSkeletonMapperUtils.cpp", 0x231);
    this->tes4RootPath = 0;
    return this;
}

// sub_1403fe3e0  name: HavokError::~HavokError  // src: FNV_XBOX_PDB (vtable slot 0x0 of HavokError, by order between named slots)
// sub_1403fe3e0: HavokError scalar deleting destructor
HavokError* HavokError::DeletingDtor(unsigned int flags /* src: GUESS (medium) (free flags bitmask) */) {
    SKD_FN(1403fe3e0);
    HavokError* self = this;
    ((HavokError_1403fe3e0*)self)->HavokError_1403fe3e0::~HavokError_1403fe3e0();
    if (flags & 1) {
        if (flags & 4) {
            ((DeallocFn)crt_global_delete)((__int64)self, 0x138);
        } else {
            uint16_t sz = *(uint16_t*)&self->memSizeAndRefCount;  // src: GUESS (medium) (stored size; 0xFFFF means default)
            uint32_t realSz = (sz == 0xFFFF) ? 0x138 : sz;  // src: GUESS (medium) (size to free)
            hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) (thread-local context)
            hkMemoryAllocator* mem = tls->heap;  // src: GUESS (medium) (allocator object)
            mem->blockFree(self, realSz);
        }
    }
    return self;
}

// sub_1403feb50  name: HavokError::assertMessage  // src: FNV_XBOX_PDB (vtable slot 0xb of HavokError, by order between named slots)
// sub_1403feb50: builds a "prefix : name" path into a 1032-byte buffer and forwards it to sub_140ce1a10 with a resolved path (TES4 / ".." Havok remap).
long long HavokError::assertMessage(const char* apWhat /* name src: FO4_PDB */, void* aiID /* name src: FO4_PDB */, const char* apDescription /* name src: FO4_PDB */, char* Str, unsigned int aiLine /* name src: FO4_PDB */) {
    SKD_FN(1403feb50);
    char resolvedPath[272];  // src: GUESS (medium) buffer for the remapped path
    char fullPath[1032];  // src: GUESS (medium) buffer for "prefix : name"
    if (apWhat)
        strcpy_s(fullPath, 0x400, apWhat);
    else
        fullPath[0] = 0;
    if (apDescription) {
        strcat_s(fullPath, 0x400, " : ");
        strcat_s(fullPath, 0x400, apDescription);
    }
    const char* path = Str;  // src: GUESS (medium) defaults to the input path
    if (this->tes4RootPath) {
        // remap the input through the TES4 root if it is a TES4 path
        char* remap = (char*)crt_strstr_a97e6(Str, "TES4");  // src: GUESS (medium)
        if (!remap)
            remap = (char*)crt_strstr_a97e6(Str, "tes4");
        if (remap) {
            strcpy_s(resolvedPath, 0x104, (const char*)&this->tes4RootPath);
            strcat_s(resolvedPath, 0x104, remap);
            path = resolvedPath;
        } else if (Str[0] == 0x2E && Str[1] == 0x2E) {
            // ".." paths are rebased onto the bundled Havok include directory
            strcpy_s(resolvedPath, 0x104, (const char*)&this->tes4RootPath);
            strcat_s(resolvedPath, 0x104, "TES4\\Havok\\SDK\\Include\\");
            strcat_s(resolvedPath, 0x104, Str + 3);
            path = resolvedPath;
        }
    }
    void* target = sub_140ce1760();  // src: GUESS (medium) handle passed to the forwarder
    return sub_140ce1a10(target, path, aiLine, fullPath);
}

// sub_1403fecb0  name: HavokError::disableReport  // src: FNV_XBOX_PDB (vtable slot 0x9 of HavokError, by order between named slots)
// sub_1403fecb0: split path into name+ext, build record {sub_140aa5e80(path), a3} and append to array at a1+0x10
long long HavokError::disableReport(const char* path /* src: GUESS (high) */, int value /* src: GUESS (medium) */) {
    SKD_FN(1403fecb0);
    char pext[32] /* name src: FO4_PDB */;
    char Destination[136];
    _splitpath_s(path, nullptr, 0, nullptr, 0, Destination, 0x80, pext, 0x20);
    strcat_s(Destination, 0x80, pext);
    void* recordName = hkString_strDup_a5e80(Destination);  // src: GUESS (medium) (string returned by sub_140aa5e80 on the joined path)
    __m128i record;  // src: GUESS (medium) (16-byte record: name pointer + int value)
    *(long long*)&record = (long long)recordName;
    ((int*)&record)[2] = value;
    int count = this->disabledReportCount;  // src: GUESS (medium) (current element count)
    int next = count;  // src: GUESS (medium) (index for the appended element)
    if (count == (int)(this->disabledReportCapacity & 0x3FFFFFFF)) {
        // grow the element array when it is full
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, (ArrData*)&this->disabledReports, 0x10);
        count = this->disabledReportCount;
        next = count;
    }
    __m128i* slot = (__m128i*)((Struct_1403fecb0_unk10_el*)this->disabledReports)[count].unk00;  // src: GUESS (medium) (element slot in the array)
    if (slot) {
        *slot = record;
        next = this->disabledReportCount;
    }
    unsigned int newCount = next + 1;  // src: GUESS (high) (stored back as the new count)
    this->disabledReportCount = newCount;
    return newCount;
}

// sub_1403fedb0  name: HavokError::enableReport  // src: FNV_XBOX_PDB (vtable slot 0xa of HavokError, by order between named slots)
// Finds a 16-byte entry matching (path-derived name, key), releases it via TLS, and compacts the array.
int HavokError::enableReport(const char* path /* src: GUESS (high) */, int key /* src: GUESS (medium) */) {
    SKD_FN(1403fedb0);
    char pext[0x20] /* name src: FO4_PDB */;  // name was: ext (GUESS high) file extension from path
    char pfile[0x80] /* name src: FO4_PDB */;  // name was: fname (GUESS high) file name from path
    int ret;  // src: GUESS (medium) return value / last compare result
    int idx = 0;  // src: GUESS (medium) index of matching entry
    unsigned long long* d;  // src: GUESS (low) write cursor for compaction
    Opaque_1403fedb0_p* p = nullptr;  // src: GUESS (medium) matched entry pointer

    _splitpath_s(path, nullptr, 0, nullptr, 0, pfile, 0x80, pext, 0x20);
    ret = strcat_s(pfile, 0x80, pext);
    if (this->disabledReportCount > 0) {
        long long off = 0;  // src: GUESS (medium) byte offset into entry array
        for (;;) {
            char* base = (char*)this->disabledReports;  // src: GUESS (medium) entry array base
            Elem v = *(Elem*)(base + off);  // src: GUESS (medium) current entry
            p = (Opaque_1403fedb0_p*)v.p;
            ret = hkString_strCasecmp((long long)pfile, (unsigned char*)p);
            if (ret == 0 && key == (int)v.d)
                break;
            if (++idx >= this->disabledReportCount)
                return ret;
            off += 0x10;
        }
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue((hkMemoryRouter_s_memoryRouter));  // src: GUESS (medium) per-thread data
        hkMemoryAllocator_SizedHeaderFree(tls->heap, p);
        int n = this->disabledReportCount;  // src: GUESS (medium) entry count before removal
        ret = n - 1;
        this->disabledReportCount = n - 1;
        if (n - 1 != idx) {
            char* b = (char*)this->disabledReports;  // src: GUESS (medium) entry array base
            d = (unsigned long long*)(b + (long long)idx * 16);
            unsigned long long* s = (unsigned long long*)(b + (long long)n * 16 - 16);  // src: GUESS (medium) last entry
            int k = 2;  // src: GUESS (medium) two qwords per entry
            do {
                *d = *s;
                ++d;
                ++s;
                --k;
            } while (k);
            return (int)(long long)d;
        }
    }
    return ret;
}

// sub_1403fef10  name: HavokError::errorMessage  // src: FNV_XBOX_PDB (vtable slot 0xc of HavokError, by order between named slots)
long long HavokError::errorMessage(const char* apWhat /* name src: FO4_PDB */, long long reserved /* src: GUESS (low) */, const char* apDescription /* name src: FO4_PDB */, const char* apFile /* name src: FO4_PDB */, int aiLine /* name src: FO4_PDB */) {
    SKD_FN(1403fef10);
    return sub_1403feb40(nullptr, "%s:%d: %s : %s'", apFile, aiLine, apWhat, apDescription);
}

// sub_1403fef50  name: HavokError::hkGetFileBaseName  // src: FNV_XBOX_PDB (vtable slot 0x10 of HavokError, by order between named slots)
// sub_1403fef50: applies strrchr with each of two chars from DAT_141866e78 in turn, stepping past each hit.
char* HavokError::hkGetFileBaseName(char* apPath /* name src: FO4_PDB */) {
    SKD_FN(1403fef50);
    char* cursor = apPath;  // src: GUESS (medium)
    for (long long i = 0; i < 2; ++i) {
        cursor = ((char* (*)(char*, int))crt_strrchr_a5c00)(cursor, str_Char2F[i]);
        if (cursor)
            ++cursor;
    }
    return cursor;  // src: GUESS (low)
}

// sub_1403fefa0  name: HavokError::isEnabled  // src: FNV_XBOX_PDB (vtable slot 0x5 of HavokError, by order between named slots)
bool* HavokError::isEnabled(bool* out /* src: GUESS (high) */, int n /* src: GUESS (medium) */) {
    SKD_FN(1403fefa0);
    *out = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&this->disabledAssertIds, n, 0u) == 0;
    return out;
}

// sub_1403feff0  name: HavokError::message  // src: FNV_XBOX_PDB (vtable slot 0x3 of HavokError, by order between named slots)
// Path-keyed lookup in a 16-byte entry table, then vtable-dispatched report (Report/Warning/Assert/Error) by level.
int HavokError::message(int aMessage /* name src: FO4_PDB */, unsigned int aiId /* name src: FO4_PDB */, void* apDescription /* name src: FO4_PDB */, char* apFile /* name src: FO4_PDB */, int aiLine /* name src: FO4_PDB */) {
    SKD_FN(1403feff0);
    int lineNo = aiLine;  // src: GUESS (medium) copy of line for later calls
    char* path = apFile;  // src: GUESS (medium) copy of filePath
    int reportLevel = aMessage;  // src: GUESS (medium) copy of level, may be reset below
    unsigned int result = 1;  // src: GUESS (medium) return value, 0 when the path is in the table
    char extension[32];  // src: GUESS (medium) written by _splitpath_s as the ext part
    char baseName[184];  // src: GUESS (medium) written by _splitpath_s as the fname part, then extended
    char enabledFlag;  // src: GUESS (low) out-param for isEnabled
    if (aiId == 0xFFFFFFFFu) {
        if (this->disabledReportCount) {
            _splitpath_s(apFile, nullptr, 0, nullptr, 0, baseName, 0x80, extension, 0x20);
            strcat_s(baseName, 0x80, extension);
            int i = 0;  // src: GUESS (high) loop index over table entries
            if (this->disabledReportCount > 0) {
                long long offset = 0;  // src: GUESS (high) byte offset into the 16-byte entries
                for (;;) {
                    Ent ent = *(Ent*)((char*)this->disabledReports + offset);  // src: GUESS (low)
                    if (!hkString_strCasecmp((long long)baseName, (unsigned char*)ent.lo) && lineNo == ent.hi) {
                        result = 0;
                        break;
                    }
                    ++i;
                    offset += 0x10;
                    if (i >= this->disabledReportCount) break;
                }
            }
        }
        if (!result) return result;
        reportLevel = aMessage;
    } else if (!*(char*)((char* (*)(char*, char*))(*(const HavokError_vtbl**)this)->isEnabled)((char*)this, &enabledFlag)) {
        return 0;
    }
    if (reportLevel) {
        if (reportLevel == 1) {
            ((void (*)(void*, const char*, unsigned int, void*, char*, int))(*(const HavokError_vtbl**)this)->warningMessage)(this, "Warning", aiId, apDescription, path, lineNo);
        } else if ((unsigned int)(reportLevel - 2) > 1) {
            ((void (*)(void*, const char*, unsigned int, void*, char*, int))(*(const HavokError_vtbl**)this)->errorMessage)(this, "Error", aiId, apDescription, path, lineNo);
        } else {
            ((void (*)(void*, const char*, unsigned int, void*, char*, int))(*(const HavokError_vtbl**)this)->assertMessage)(this, "Assert", aiId, apDescription, path, lineNo);
        }
    } else {
        ((void (*)(void*, const char*, unsigned int, void*, char*, int))(*(const HavokError_vtbl**)this)->programFlowMessage)(this, "Report", aiId, apDescription, path, lineNo);
    }
    return result;
}

// sub_1403ff260  name: HavokError::programFlowMessage  // src: FNV_XBOX_PDB (vtable slot 0xe of HavokError, by order between named slots)
// Forwards a file/line/message format call to the logger sub_1403feb40 (level 2).
long long HavokError::programFlowMessage(const char* apWhat /* name src: FO4_PDB */, long long unusedArg /* src: GUESS (low) */, const char* apDescription /* name src: FO4_PDB */, const char* apFile /* name src: FO4_PDB */, int aiLine /* name src: FO4_PDB */) {
    SKD_FN(1403ff260);
    return ((long long (*)(int level, const char* fmt, const char* a5, int a6, const char* a2, const char* a4))sub_1403feb40)(2, str_SDSS, apFile, aiLine, apWhat, apDescription);
}

// sub_1403ff2b0  name: HavokError::setEnabled  // src: LE_MAP (?setEnabled@HavokError@@UAEXHVhkBool@@@Z, matched by vtable slot 0x4 of HavokError)
// sub_1403ff2b0 -- table at this+0x20: erase `key` (flag set) or insert key -> 1 with table type DAT_1420bce08.
unsigned long long HavokError::setEnabled(int key /* src: GUESS (medium) */, char erase /* src: GUESS (medium) */) {
    SKD_FN(1403ff2b0);
    // +0x20 is not covered by the HavokError header, so keep the raw byte pointer
    Struct_140af1980* tbl = (Struct_140af1980*)&this->disabledAssertIds;  // src: GUESS (medium)
    hkbGenerator* k = (hkbGenerator*)key;  // src: GUESS (medium)
    if (erase)
        return hkMapBase_unsigned_long_long_unsigned_long_long_remove_ByKey((long long*)tbl, (unsigned long long)k);
    return hkMapBase_insert_a6a60(tbl, hkContainerHeapAllocator_s_alloc, (unsigned long long)k, 1);
}
