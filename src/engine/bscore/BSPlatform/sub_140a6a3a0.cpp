// name: BSPlatform::QueueDataFileList  // src: GUESS (confidence: low) (builds "data/" paths, opens each file for size, sums sizes, then forwards records to sub_140a6cb50)
// sub_140a6a3a0: calculates total size of resource files in a list and forwards them with copy-constructed records to sub_140a6cb50
#include "types/Struct_140a67f20.h"
#include "types/BSGameDataSystemUtility.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140a6a3a0_basePtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a6a3a0_basePtr;

typedef uint32_t u32;

namespace {
struct Rec;
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
struct ScrapArray {
    void* unk0;
    void** data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
    unsigned pad1C;
};
}

extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" bool BSString_Assign_9ebc0(void* self, const char* src, unsigned int want);  // 14019ebc0
extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* p);  // 140eb1100
extern "C" unsigned int* BSSystemFile_ctor_bfd70(void* self, const void* a2, void* a3, void* a4, bool flag, void* a6);  // 140ebfd70
extern "C" void BSSystemFile_dtor(void* self);  // 140ebfdc0
extern "C" int BSSystemFile_DoGetSize(void* self, void* out);  // 140ec0710
extern "C" BSGameDataSystemUtility* BSGameDataSystemUtility_QInstance(void);  // 1415999d0
extern "C" void sub_140a6cb50(void* self, void* key, void* a3, const char* a4, void* pathList, void* a6, unsigned char a7);

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417efb40[];
extern "C" char DAT_141b58020[];

namespace {

struct ScrapArrayGuard {
    ScrapArray arr;
    __forceinline ScrapArrayGuard() {
        arr.unk0 = nullptr;
        arr.data = nullptr;
        arr.cap = 0;
        BSTArrayBase_ctor(&arr.size);
    }
    __forceinline ~ScrapArrayGuard() {
        void** p = arr.data;
        if (p) {
            unsigned n = arr.size;
            if (n) {
                uint64_t cnt = n;
                do {
                    BSFixedString_Release(p);
                    p += 1;
                    --cnt;
                } while (cnt);
            }
            BSScrapArrayAllocator_Deallocate(&arr);
            arr.size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&arr.size);
    }
};

struct StreamGuard {
    unsigned data[4];
    __forceinline StreamGuard(const char* path) {
        BSSystemFile_ctor_bfd70(data, path, nullptr, nullptr, false, nullptr);
    }
    __forceinline ~StreamGuard() {
        BSSystemFile_dtor(data);
    }
};

struct FixedPath {
    char buf[0x108];
    char* ptr;
    uint16_t len;
    uint16_t cap;
    uint32_t pad;
};

struct InputArray {
    char** data;
    uint64_t unk8;
    uint32_t size;
};

}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140a6a3a0(Struct_140a67f20* self /* src: GUESS (low) */, const Rec* srcRec /* src: GUESS (low) */, const Rec* otherRec /* src: GUESS (low) */, void* ctx /* src: GUESS (low) */, InputArray* list /* src: GUESS (medium) */, char flag /* src: GUESS (low) */) {
    ScrapArrayGuard arrGuard;
    long long totalSize = 0;  // src: GUESS (medium) (accumulated file sizes)
    unsigned idx = 0;  // src: GUESS (high) (loop index into list)

    if (list->size > 0) {
        do {
            FixedPath path;  // src: GUESS (medium) (data/ prefixed path buffer)
            path.ptr = nullptr;
            *(uint32_t*)&path.len = 0;

            BSGameDataSystemUtility* tls = BSGameDataSystemUtility_QInstance();
            BSString_Format_c9390(path.buf, "%sdata/", (char*)(&tls->modsStagingDirectory));

            size_t offset = (size_t)idx * 8;
            const char* str = *(const char**)((char*)list->data + offset);  // src: GUESS (medium) (current entry name)
            if (str) {
                size_t strLen = strlen(str);
                char* curPtr = path.ptr;  // src: GUESS (medium) (current path text)
                uint16_t curLenField = path.len;
                uint32_t curLen = (curLenField == 0xFFFF) ? (uint32_t)strlen(curPtr) : curLenField;  // src: GUESS (medium) (current length)
                uint32_t newLen = curLen + (uint32_t)strLen;  // src: GUESS (medium) (combined length)
                uint32_t curCap = path.cap;  // src: GUESS (medium) (buffer capacity)

                if (newLen >= curCap) {
                    BSString_Assign_9ebc0(path.buf, curPtr, newLen);
                    curCap = path.cap;
                    uint32_t maxLen = curCap - 1;  // src: GUESS (low)
                    if (newLen < maxLen)
                        maxLen = newLen;
                    newLen = maxLen;
                    curPtr = path.ptr;
                    curLenField = path.len;
                    uint32_t reLen = (curLenField == 0xFFFF) ? (uint32_t)strlen(curPtr) : curLenField;  // src: GUESS (low)
                    strLen = (uint32_t)(maxLen - reLen);
                }

                if (curPtr) {
                    uint32_t pathLength = (curLenField == 0xFFFF) ? (uint32_t)strlen(curPtr) : curLenField;  // src: GUESS (low)
                    size_t copyCount = (uint32_t)strLen;  // src: GUESS (medium) (bytes to copy)
                    if (curPtr + pathLength > str) {
                        uint32_t pathLengthAgain = (curLenField == 0xFFFF) ? (uint32_t)strlen(curPtr) : curLenField;  // src: GUESS (low)
                        if (curPtr + pathLengthAgain <= str + copyCount) {
                            uint32_t copyLength, l4;  // src: GUESS (low) (current length, cached)
                            if (curLenField == 0xFFFF) {
                                copyLength = strlen(curPtr);
                                l4 = strlen(curPtr);
                            } else {
                                copyLength = curLenField;
                                l4 = curLenField;
                            }
                            crt_memmove_s_0c1d0(curPtr + l4, curCap - copyLength, str, copyCount);
                            curPtr = path.ptr;
                            goto finish_append;
                        }
                    }
                    if (curPtr != str) {
                        uint32_t copyLength, l4;  // src: GUESS (low) (current length, cached)
                        if (curLenField == 0xFFFF) {
                            copyLength = strlen(curPtr);
                            l4 = strlen(curPtr);
                        } else {
                            copyLength = curLenField;
                            l4 = curLenField;
                        }
                        crt_memcpy_s_0c240(curPtr + l4, curCap - copyLength, str, copyCount);
                        curPtr = path.ptr;
                    }
                finish_append:
                    curPtr[newLen] = 0;
                    if (newLen > 0xFFFF)
                        path.len = 0xFFFF;
                    else
                        path.len = newLen;
                } else {
                    BSString_Assign_9ebc0(path.buf, str, 0);
                }
            }

            s64 fileSize = 0;  // src: GUESS (medium) (size of the opened file)
            const char* cstr = path.ptr ? path.ptr : str_Empty_19;  // src: GUESS (medium) (path to open, or fallback)
            int err;  // src: GUESS (medium) (open/read error code)
            {
                StreamGuard stream(cstr);
                err = stream.data[0] & 0x5FFFFFFF;
                if (err == 0) {
                    err = BSSystemFile_DoGetSize(stream.data, &fileSize);
                    stream.data[0] = (stream.data[0] & 0xA0000000) | err;
                } else {
                    fileSize = 0;
                }
            }
            if (err == 0) {
                totalSize += fileSize;
            }

            Opaque_140a6a3a0_basePtr* basePtr = (Opaque_140a6a3a0_basePtr*)list->data;  // src: GUESS (medium) (entry table base)
            IAllocatorFunctor func;  // src: GUESS (medium) (allocator for the scrap array)
            func.vtbl = vtbl_1417efb40;
            func.alloc = &arrGuard.arr;
            unsigned elemIdx = BSTArrayBase_AddUninitialized(&arrGuard.arr.size, &func, arrGuard.arr.cap, 8);  // src: GUESS (low) (slot index, ~0 on failure)
            func.vtbl = vtbl_1417e1408;
            if (elemIdx != 0xFFFFFFFF) {
                BSFixedString_ctor_b1040(arrGuard.arr.data + elemIdx, (char*)basePtr + offset);
            }

            ++idx;
        } while (idx < list->size);
    }

    char tmpA3[0x20];  // copy buffer for otherRec (Rec copy)
    char tmpA2[0x70];  // copy buffer for srcRec (Rec copy)
    list = (InputArray*)tmpA3;
    Rec* copyA3 = (Rec*)Rec_ctor_e7ac0(tmpA3, otherRec);  // src: GUESS (medium) (copy of otherRec)
    Rec* copyA2 = (Rec*)BSPlatform_ContentId_ContentId_Copy(tmpA2, srcRec);  // src: GUESS (medium) (copy of srcRec)
    sub_140a6cb50(self->contentProvider, copyA2, copyA3, (const char*)ctx, &arrGuard.arr, (void*)totalSize, flag);
}
