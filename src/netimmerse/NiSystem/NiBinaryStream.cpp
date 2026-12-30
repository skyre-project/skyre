// NiBinaryStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBinaryStream.h
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <math.h>
#include <new>
#include "types/NiBinaryStream.h"
#include "global_names.h"  // global names

namespace {
// Struct_140541600_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140541600_data_el {
    unsigned char translationKey[0x10];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140541600_data_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140541600_data_el_b {
    unsigned char rotationKey[0x14];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140541600_base_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140541600_base_el {
    float unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char translationKeys[0x20];          // 08  src: GUESS (medium)
    unsigned char rotationKeys[0x20];          // 28  src: GUESS (medium)
};
}

namespace {
// Struct_140541600_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140541600_elem {
    unsigned char _pad_0[0x4];
    unsigned char rotation[0x4];  // 04  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140541600_elem) == 0x8, "Struct_140541600_elem layout");
}

// Opaque_140541600_p4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140541600_p4;
namespace {

struct IAllocatorFunctor {
    void** vtbl;
    void* allocator;
};

struct ScrapArray {
    void* scrapAlloc;
    void* data;
    unsigned int capacity;
    unsigned int pad14;
    unsigned int size;
    unsigned int pad1C;
};

}
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417e16e8[];
extern "C" void* vtbl_1417efb40[];
extern "C" float DAT_1420cf010[4];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void sub_140540550(unsigned long long* recordsOut, unsigned a2, unsigned count, float value, char* srcA, char* srcB);
extern "C" void sub_140540ea0(char* self);
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void*** alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" unsigned int BSResourceNiBinaryStream_GetLine(char* self, char* dst, int maxLen, int terminator);  // 140f01720
namespace {

struct ScopedScrapFunctor : IAllocatorFunctor {
    __forceinline ScopedScrapFunctor(void* alloc) {
        vtbl = vtbl_1417efb40;
        allocator = alloc;
    }
    __forceinline ~ScopedScrapFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct ScopedHeapFunctor : IAllocatorFunctor {
    __forceinline ScopedHeapFunctor(void* alloc) {
        vtbl = vtbl_1417e16e8;
        allocator = alloc;
    }
    __forceinline ~ScopedHeapFunctor() {
        vtbl = vtbl_1417e1408;
    }
};

struct AutoScrapArray : ScrapArray {
    __forceinline AutoScrapArray() {
        scrapAlloc = nullptr;
        data = nullptr;
        capacity = 0;
        BSTArrayBase_ctor(reinterpret_cast<char*>(&size));
    }
    __forceinline ~AutoScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct OuterScrapArray : ScrapArray {
    __forceinline OuterScrapArray() {
        scrapAlloc = nullptr;
        data = nullptr;
        capacity = 0;
        BSTArrayBase_ctor(reinterpret_cast<char*>(&size));
    }
    __forceinline ~OuterScrapArray() {
        sub_140540ea0(reinterpret_cast<char*>(this));
    }
};

struct TrackEntry {
    float value;
    unsigned int pad04;
    ScrapArray arr1;
    ScrapArray arr2;
};

__forceinline void SwapScrapArray(ScrapArray& dst, ScrapArray& src) {
    unsigned int tmpSize = dst.size;
    dst.size = src.size;
    src.size = tmpSize;

    void* tmpAlloc = dst.scrapAlloc;
    dst.scrapAlloc = src.scrapAlloc;
    src.scrapAlloc = tmpAlloc;

    void* tmpData = dst.data;
    dst.data = src.data;
    src.data = tmpData;

    unsigned int tmpCap = dst.capacity;
    dst.capacity = src.capacity;
    src.capacity = tmpCap;
}

}
extern "C" char vtbl_141a414d8[];
extern "C" void operator_delete_sized(void* p, unsigned long long bytes);  // 1415a743c
typedef int (*ReadFn)(void*, void*, int, unsigned*, int);
namespace {
// Struct_140eae250_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140eae250_obj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0xC];
    void* unk18;  // 18
};
static_assert(sizeof(Struct_140eae250_obj) == 0x20, "Struct_140eae250_obj layout");
}

// sub_140541600  name: `anonymous namespace'::ReadBoundAnimData  // src: LE_MAP (?ReadBoundAnimData@?A0xdf7d7778@@YA_NAAVBSResourceNiBinaryStream@@AAV?$BSTArray@VBoundAnimationData@@VBSTArrayHeapAllocator@@@@AAV?$BSScrapArray@F@@H@Z, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 8.7)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140541600: parses animation/keyframe tracks from a stream into scrap arrays and populates the target array
bool NiBinaryStream::ReadBoundAnimData(char* outArr__p /* src: GUESS (medium) */, char* idArr__p /* src: GUESS (medium) */, int maxLines /* src: GUESS (medium) */) {
    clib::BSTArray<void>* outArr = (clib::BSTArray<void>*)outArr__p;
    clib::BSScrapArray<void>* idArr = (clib::BSScrapArray<void>*)idArr__p;
    SKD_FN(140541600);
    char* stream /* src: GUESS (medium) */ = (char*)this;
    bool success = false;  // src: GUESS (low)
    unsigned char headerOk = ((NiBinaryStream*)stream)->good();  // src: GUESS (low); class: RECORDED (receiver seen in the original game)
    if (!headerOk) {
        return success;  // src: GUESS (low)
    }

    int linesRead = 0;
    unsigned int initCap = (maxLines == 0x7FFFFFFF) ? 0x200u : static_cast<unsigned int>((maxLines + 5) / 6);

    OuterScrapArray outerArr;
    {
        ScopedScrapFunctor func(&outerArr);
        BSTArrayBase_InitialReserve(&outerArr.size, reinterpret_cast<void***>(&func), initCap, 0x48);
    }
    {
        ScopedScrapFunctor func(((char*)idArr));
        BSTArrayBase_SetAllocSize(
            &idArr->size,
            reinterpret_cast<void***>(&func),
            idArr->capacity,
            initCap,
            2);
    }

    if (maxLines > 0) {
        char lineBuf[1128];
        char tokenBuf[128];

        do {
            if (!BSResourceNiBinaryStream_GetLine(stream, lineBuf, 0x400, 0xA)) {
                break;
            }
            ++linesRead;
            if (lineBuf[0] == 0x0D || lineBuf[0] == 0x23) {
                continue;
            }

            uint16_t trackId = atoi(lineBuf);  // src: GUESS (medium)
            BSResourceNiBinaryStream_GetLine(stream, tokenBuf, 0x80, 0xA);
            float headerVal = atof(tokenBuf);
            BSResourceNiBinaryStream_GetLine(stream, tokenBuf, 0x80, 0xA);
            linesRead += 2;
            int count1 = atoi(tokenBuf);  // src: GUESS (medium)

            AutoScrapArray arr1;
            {
                ScopedScrapFunctor func(&arr1);
                BSTArrayBase_InitialReserve(&arr1.size, reinterpret_cast<void***>(&func), count1, 0x10);
            }

            if (count1 > 0) {
                linesRead += count1;
                for (int i = 0; i < count1; ++i) {
                    BSResourceNiBinaryStream_GetLine(stream, tokenBuf, 0x80, 0xA);
                    float keyTime = atof(tokenBuf);
                    char* afterFirst = strchr(tokenBuf, 0x20);
                    float keyFirst = atof(afterFirst);
                    char* afterSecond = strchr(afterFirst + 1, 0x20);
                    float keySecond = atof(afterSecond);
                    char* afterThird = strrchr(afterSecond, 0x20);
                    float keyThird = atof(afterThird);

                    unsigned int idx;
                    {
                        ScopedScrapFunctor func(&arr1);
                        idx = BSTArrayBase_AddUninitialized(&arr1.size, &func, arr1.capacity, 0x10);
                    }
                    float* dst = reinterpret_cast<float*>((float*)&((Struct_140541600_data_el*)arr1.data)[idx]);
                    dst[0] = keyTime;
                    dst[1] = keyFirst;
                    dst[2] = keySecond;
                    dst[3] = keyThird;
                }
            }

            BSResourceNiBinaryStream_GetLine(stream, tokenBuf, 0x80, 0xA);
            ++linesRead;
            int count2 = atoi(tokenBuf);  // src: GUESS (medium)

            AutoScrapArray arr2;
            {
                ScopedScrapFunctor func(&arr2);
                BSTArrayBase_InitialReserve(&arr2.size, reinterpret_cast<void***>(&func), count2, 0x14);
            }

            if (count2 > 0) {
                linesRead += count2;
                for (int i = 0; i < count2; ++i) {
                    BSResourceNiBinaryStream_GetLine(stream, tokenBuf, 0x80, 0xA);
                    float keyTime = atof(tokenBuf);
                    char* afterFirst = strchr(tokenBuf, 0x20);
                    __m128 firstVec = _mm_set_ss(atof(afterFirst));
                    char* afterSecond = strchr(afterFirst + 1, 0x20);
                    float keySecond = atof(afterSecond);
                    char* afterThird = strchr(afterSecond + 1, 0x20);
                    float keyThird = atof(afterThird);
                    Opaque_140541600_p4* afterFourth = (Opaque_140541600_p4*)strrchr(afterThird, 0x20);
                    float keyFourth = atof((char*)afterFourth);

                    unsigned int idx;
                    {
                        ScopedScrapFunctor func(&arr2);
                        idx = BSTArrayBase_AddUninitialized(&arr2.size, &func, arr2.capacity, 0x14);
                    }
                    Struct_140541600_elem* elem = (Struct_140541600_elem*)&((Struct_140541600_data_el_b*)arr2.data)[idx];
                    *reinterpret_cast<float*>(elem) = keyTime;

                    __m128 shuf1 = _mm_move_ss(_mm_shuffle_ps(firstVec, firstVec, 0x00), _mm_set_ss(keySecond));
                    __m128 shuf2 = _mm_move_ss(_mm_shuffle_ps(shuf1, shuf1, 0x27), _mm_set_ss(keyThird));
                    __m128 shuf3 = _mm_move_ss(_mm_shuffle_ps(shuf2, shuf2, 0x39), _mm_set_ss(keyFourth));
                    _mm_storeu_ps(reinterpret_cast<float*>((char*)&elem->rotation), shuf3);
                }
            }

            // drop arrays that hold only the default constant value
            float* data1 = static_cast<float*>(arr1.data);
            if (arr1.size == 1 &&
                NiPoint3_ZERO == data1[1] &&
                g_HighProcessData_ctor_float == data1[2] &&
                g_HighProcessData_ctor_float_2 == data1[3] &&
                data1 != nullptr) {
                BSScrapArrayAllocator_Deallocate(&arr1);
                arr1.size = 0;
            }

            float* data2 = static_cast<float*>(arr2.data);
            if (arr2.size == 1 &&
                NiQuaternion_IDENTITY[0] == data2[1] &&
                NiQuaternion_IDENTITY[1] == data2[2] &&
                NiQuaternion_IDENTITY[2] == data2[3] &&
                NiQuaternion_IDENTITY[3] == data2[4] &&
                data2 != nullptr) {
                BSScrapArrayAllocator_Deallocate(&arr2);
                arr2.size = 0;
            }

            unsigned int entryIdx;
            {
                ScopedScrapFunctor func(&outerArr);
                entryIdx = BSTArrayBase_AddUninitialized(&outerArr.size, &func, outerArr.capacity, 0x48);
            }
            if (entryIdx != 0xFFFFFFFFu) {
                TrackEntry* entry = reinterpret_cast<TrackEntry*>(&((TrackEntry*)outerArr.data)[entryIdx]);
                entry->value = headerVal;

                entry->arr1.scrapAlloc = nullptr;
                entry->arr1.data = nullptr;
                entry->arr1.capacity = 0;
                BSTArrayBase_ctor(reinterpret_cast<char*>(&entry->arr1.size));

                entry->arr2.scrapAlloc = nullptr;
                entry->arr2.data = nullptr;
                entry->arr2.capacity = 0;
                BSTArrayBase_ctor(reinterpret_cast<char*>(&entry->arr2.size));

                SwapScrapArray(entry->arr1, arr1);
                SwapScrapArray(entry->arr2, arr2);
            }

            // look up the track id in idArr, appending it if it is new
            unsigned int foundIdx = 0xFFFFFFFFu;
            unsigned int idCount = idArr->size;
            unsigned int cur = 0;
            if (idCount != 0) {
                do {
                    if (foundIdx != 0xFFFFFFFFu) {
                        break;
                    }
                    uint16_t* idData = (uint16_t*)idArr->data;
                    foundIdx = cur;
                    if (idData[cur] != trackId) {
                        foundIdx = 0xFFFFFFFFu;
                    }
                    ++cur;
                } while (cur < idCount);
            }

            if (foundIdx == 0xFFFFFFFFu) {
                unsigned int newIdIdx;
                {
                    ScopedScrapFunctor func(((char*)idArr));
                    newIdIdx = BSTArrayBase_AddUninitialized(
                        &idArr->size,
                        &func,
                        idArr->capacity,
                        2);
                }
                if (newIdIdx != 0xFFFFFFFFu) {
                    ((uint16_t*)idArr->data)[newIdIdx] = trackId;
                }
            }

            success = true;
        } while (linesRead < maxLines);

        if (success) {
            {
                ScopedHeapFunctor func(((char*)outArr));
                BSTArrayBase_SetAllocSize(
                    &outArr->size,
                    reinterpret_cast<void***>(&func),
                    outArr->capacity,
                    outerArr.size,
                    0x28);
            }
            if (outerArr.size > 0) {
                for (unsigned int i = 0; i < outerArr.size; ++i) {
                    char* base = static_cast<char*>(outerArr.data);
                    float val = ((Struct_140541600_base_el*)base)[i].unk00;
                    unsigned int outIdx;
                    {
                        ScopedHeapFunctor func(((char*)outArr));
                        outIdx = BSTArrayBase_AddUninitialized(
                            &outArr->size,
                            &func,
                            outArr->capacity,
                            0x28);
                    }
                    if (outIdx != 0xFFFFFFFFu) {
                        sub_140540550(
                            reinterpret_cast<unsigned long long*>(outArr),
                            outIdx,
                            1u,
                            val,
                            (char*)&((Struct_140541600_base_el*)base)[i].translationKeys[0],
                            (char*)&((Struct_140541600_base_el*)base)[i].rotationKeys[0]);
                    }
                }
            }
        }
    }

    return success;  // src: GUESS (low)
}

// sub_140eae4a0  name: NiBinaryStream::~NiBinaryStream  // src: COMMONLIB (vtable slot 0x0: virtual ~NiBinaryStream())
// sub_140eae4a0 -- NiBinaryStream scalar-deleting dtor: set vtable, delete (0x20 bytes) if flag&1.
NiBinaryStream* NiBinaryStream::DeletingDtor(unsigned int flags) {
    SKD_FN(140eae4a0);
    *((void**)this) = vtbl_141a414d8;
    if (flags & 1) operator_delete_sized(this, 0x20);
    return this;
}

// sub_140eae180  name: NiBinaryStream::tell  // src: COMMONLIB (vtable slot 0x3)
unsigned int NiBinaryStream::tell() {
    SKD_FN(140eae180);
    return this->_absoluteCurrentPos;
}

// sub_140eae1b0  name: NiBinaryStream::GetLine  // src: FO4_PDB (?GetLine@NiBinaryStream@@QEAA_KPEAD_K@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_140eae1b0 -- ReadLine(stream, buf, maxLen): read byte-at-a-time via the stream's read fn
// (fn-pointer slot at +0x10), stop at '\n' or short read, drop '\r', NUL-terminate. Advances the
// stream position at +0x8 and returns the total bytes consumed.
unsigned int NiBinaryStream::GetLine(char* buf /* src: GUESS (high) */, unsigned int maxLen /* src: GUESS (high) */) {
    SKD_FN(140eae1b0);
    unsigned int consumed = 0;  // src: GUESS (high) -- total bytes read, returned to caller
    unsigned int n = 0;  // src: GUESS (high) -- number of chars stored in buf
    if (maxLen > 1) {
        do {
            unsigned int one = 1;  // src: GUESS (medium) -- element count passed to the read fn
            char c;  // src: GUESS (high) -- byte just read
            int r = (((ReadFn)this->_readFn))(this, &c, 1, &one, 1);  // src: GUESS (medium) -- bytes read this call
            *(int*)&this->_absoluteCurrentPos += r;
            consumed += r;
            if (r != 1 || c == '\n') break;
            if (c != '\r') {
                buf[n++] = c;
            }
        } while (n + 1 < maxLen);
    }
    buf[n] = 0;
    return consumed;
}

// sub_140eae250  name: NiBinaryStream::PutS  // src: FO4_PDB (NiBinaryStream::PutS, Diaphora partial match (Local affinity, ratio 0.832), agrees with candidate rank 1)
// sub_140eae250: loops over a NUL-terminated string, calling the callback at obj+0x18 per char; accumulates into obj+8 and returns the count of successful calls.
unsigned int NiBinaryStream::PutS(char* pBuffer /* name src: FO4_PDB */) {
    SKD_FN(140eae250);
    unsigned int count = 0;  // src: GUESS (medium)
    char* cur;  // src: GUESS (high)
    int result;  // src: GUESS (medium)
    int flag;  // src: GUESS (low)
    for (cur = pBuffer; *cur; ++count) {
        flag = 1;
        result = (((int (*)(void*, char*, int, int*, int))this->_writeFn))(this, cur, 1, &flag, 1);
        *(int*)&this->_absoluteCurrentPos += result;
        ++cur;
        if (result != 1)
            break;  // stop at the first char the callback fails to write
    }
    return count;  // src: GUESS (low)
}
