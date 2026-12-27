// NiSequence: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiSequence.h
#include "types/NiBinaryStream.h"
#include "types/NiStream.h"
#include "types/NiSequence.h"
#include <stdint.h>
#include <intrin.h>
#include "types/NiObject.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <string.h>
#include "types/MemoryManager.h"

namespace {
// Struct_140f86ec0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f86ec0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f86ec0_vtbl) == 0x10, "Struct_140f86ec0_vtbl layout");
}
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" long long NiTArray_char_ptr64_NiTMallocInterface_char_ptr64_SetSize(char* a1, unsigned int a2);  // 140f87ec0
struct NiStream;
extern "C" void NiObject_LinkObject();  // 140edc7a0
#include "types/_nested.h"
#include "global_names.h"  // global names
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" long long sub_140f87fc0(clib::NiTArray<void>* self, unsigned int newCount);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" __int64 ReleaseGlobalRefCountedObject_b20e0();  // 1417b20e0
extern "C" void* DAT_14331ef60;
extern "C" int DAT_14331ef68;
extern "C" __declspec(thread) int boot_tls2a08;
namespace {
struct RefObj {
    Struct_140f86ec0_vtbl* vtbl;
    volatile long refCount;
};

// Intrusive ref holder: AddRef on construction, Release (vtbl slot 1) on last reference.
struct NiPtr {
    RefObj* p;
    __forceinline NiPtr(RefObj* o) : p(o) {
        if (o)
            _InterlockedIncrement(&o->refCount);
    }
    __forceinline ~NiPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" void crt_NiFree(char* a);  // 140eaca30
extern "C" long long sub_140f72890(volatile long** p);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void operator_delete_array_sized(__int64 aw1);  // 1415a7f50
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_141a4f8f8[];
extern "C" char vtbl_141a5b778[];
extern "C" char vtbl_141a5b798[];
extern "C" volatile long DAT_14331c620;
namespace {
struct RefObj_140f87200 {
    Struct_140f86ec0_vtbl* vtbl;  // src: GUESS (medium) vtable pointer of refcounted object
    volatile long refCount;  // src: GUESS (medium) intrusive refcount
};

struct TempPtr {
    RefObj_140f87200* p;  // src: GUESS (medium) temporary holding a ref
    __forceinline TempPtr() : p(nullptr) {}
    // Releases the held ref; calls the vtable slot at +8 when the count hits zero.
    __forceinline ~TempPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();
    }
};
}
extern "C" char DAT_141a5b798[];
extern "C" char DAT_141a4f908[];
extern "C" char DAT_141a5b788[];
extern "C" void* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long n, const char* src);
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct NiStream_140f87430;
extern "C" NiStream_140f87430* NiStream_ctor(void* p);
extern "C" void NiStream_dtor_e3be0(void* param_1);
extern "C" unsigned char NiStream_Load_e4030(char* self, const char* path);
extern "C" void NiSequence_CreateFromKFFile_874e0(NiStream_140f87430* self, unsigned int a2, void* a3, const char* a4);
// 140f874e0
namespace {
struct Scope {
    unsigned char d[1568];
    __forceinline Scope() { NiStream_ctor(d); }
    ~Scope() { NiStream_dtor_e3be0(d); }
};
}
namespace {
// Struct_140f874e0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f874e0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f874e0_vtbl) == 0x10, "Struct_140f874e0_vtbl layout");
}
namespace {
// Struct_140f874e0_vtbl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f874e0_vtbl_2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140f874e0_vtbl_2) == 0x18, "Struct_140f874e0_vtbl_2 layout");
}
namespace {
struct Struct_140f874e0_rtti;
}
namespace {
// Struct_140f874e0_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f874e0_rtti {
    unsigned char _pad_0[0x8];
    Struct_140f874e0_rtti* unk08;  // 08
};
static_assert(sizeof(Struct_140f874e0_rtti) == 0x10, "Struct_140f874e0_rtti layout");
}
extern "C" char DAT_14331ef50[];
namespace {
struct RefObj_140f874e0 {
    void** vtbl;
    volatile long refCount;
    int pad0C;
    char* name;
};

struct NiPtrGuard {
    RefObj_140f874e0* p;
    __forceinline NiPtrGuard() : p(nullptr) {}
    __forceinline ~NiPtrGuard() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            ((NiRefObject*)p)->DeleteThis();  // vtbl slot 1: release/destroy when count hits zero
    }
};
}
struct MemoryManager;
struct NiObject;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" char vtbl_141a4f908[];
extern "C" char vtbl_141a5b788[];
#define F(T, o) (*(T*)(d + (o)))
namespace {
struct RefObj_140f878d0 {
    void** vt;
    volatile long rc;
};
struct Obj {
    char d[0x58];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) {}
    Obj() {
        ((NiObject * (*)(NiObject * self)) NiObject_ctor)((NiObject*)this);
        F(void*, 0) = vtbl_141a5b798;
        F(unsigned, 0x28) = 0;
        F(unsigned, 0x2c) = 0x10000;
        F(unsigned long long, 0x20) = 0;
        F(void*, 0x18) = vtbl_141a4f908;
        F(unsigned, 0x40) = 0;
        F(unsigned, 0x44) = 0x10000;
        F(unsigned long long, 0x38) = 0;
        F(void*, 0x30) = vtbl_141a5b788;
        F(unsigned long long, 0x48) = 0;
        F(unsigned long long, 0x10) = 0;
        ((long long (*)(void* a1, unsigned int a2))NiTArray_char_ptr64_NiTMallocInterface_char_ptr64_SetSize)(d + 0x18, 0xc);
        F(unsigned short, 0x2e) = 0xc;
        ((long long (*)(void* self, unsigned int n))sub_140f87fc0)(d + 0x30, 0xc);
        F(unsigned short, 0x46) = 0xc;
        RefObj_140f878d0* r = F(RefObj_140f878d0*, 0x48);
        if (r) {
            F(RefObj_140f878d0*, 0x48) = 0;
            if (_InterlockedExchangeAdd(&r->rc, -1) == 1)
                ((void(__fastcall*)(RefObj_140f878d0*))r->vt[1])(r);
        }
        F(unsigned, 0x50) = 0;
    }
};
}

// sub_140f86d80  name: NiSequence::LoadBinary  // src: FO4_PDB (NiSequence::LoadBinary, vttail_end sim 0.72)
// LoadBinary implementation (0x140f86d80)
void NiSequence::LoadBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140f86d80);
    unsigned int count = 0;  // src: GUESS (medium) (element count read from stream)
    long long pcKeyName /* name src: FO4_PDB */ = 0;  // name was: elem (GUESS medium) (scratch read buffer)

    NiObject_LoadBinary();
    this->pcName = nullptr;
    stream->LoadCString((int64_t*)&this->pcName);

    NiBinaryStream* str1 = stream->iStr;  // src: GUESS (medium) (stream's binary stream object)
    *(unsigned int*)&pcKeyName = 4;
    *(int*)&str1->_absoluteCurrentPos += ((int (*)(char*, char*, unsigned int, long long*, unsigned int))(*(char**)&str1->_readFn))(
        (char*)str1, (char*)&this->textKeyReference, 4, &pcKeyName, 1);

    NiStream_ReadLinkID((char*)stream);

    NiBinaryStream* str2 = stream->iStr;  // src: GUESS (medium) (stream's binary stream object)
    *(unsigned int*)&pcKeyName = 4;
    *(int*)&str2->_absoluteCurrentPos += ((int (*)(char*, unsigned int*, unsigned int, long long*, unsigned int))(*(char**)&str2->_readFn))(
        (char*)str2, &count, 4, &pcKeyName, 1);

    NiTArray_char_ptr64_NiTMallocInterface_char_ptr64_SetSize((char*)&this->objectName, count);

    for (unsigned int i = 0; i < count; ++i) {  // src: GUESS (high) (loop index)
        pcKeyName = 0;
        stream->LoadCString(&pcKeyName);
        long long val = pcKeyName;  // src: GUESS (medium) (value just read)
        if (i < this->objectName.freeIdx) {
            long long* data = (long long*)(this->objectName.data);  // src: GUESS (medium) (object pointer array)
            long long old = data[i];  // src: GUESS (medium) (previous entry)
            if (val) {
                if (!old) {
                    ++this->objectName.size;
                }
            } else if (old) {
                --this->objectName.size;
            }
            data[i] = val;
        } else {
            this->objectName.freeIdx = i + 1;
            if (val) {
                ++this->objectName.size;
            }
            long long* data = (long long*)(this->objectName.data);  // src: GUESS (medium) (object pointer array)
            data[i] = val;
        }
        NiStream_ReadLinkID((char*)stream);
    }
}

// sub_140f86ec0  name: NiSequence::LinkObject  // src: COMMONLIB (slot 0x19 of vtbl_141a5b798 (RTTI NiSequence) = NiObject::LinkObject in include/RE/N/NiObject.h)
// NiSequence::LinkObject - links target and controller array entries from NiStream
void NiSequence::LinkObject(NiStream* s) {
    SKD_FN(140f86ec0);
    NiObject_LinkObject();

    RefObj* target = (RefObj*)NiStream_GetObjectFromLinkID(s);  // src: GUESS (medium) (new stream target object)
    RefObj* oldTarget = (RefObj*)this->textKeys;  // src: GUESS (medium) (previous target, released below)
    if (oldTarget != target) {
        if (target)
            _InterlockedIncrement(&target->refCount);
        this->textKeys = target;
        if (oldTarget && _InterlockedExchangeAdd(&oldTarget->refCount, -1) == 1)
            ((NiRefObject*)oldTarget)->DeleteThis();
    }

    unsigned int count = this->objectName.freeIdx;  // src: GUESS (medium) (controller count)
    sub_140f87fc0(&this->ctrl, count);

    unsigned int i = 0;  // src: GUESS (high) (loop index over controllers)
    if (count) {
        int* tlsEpoch = &boot_tls2a08;  // src: GUESS (low) (thread-local epoch used for one-time init check)
        size_t offset = 0;  // src: GUESS (medium) (byte offset of slot, 8 per entry)
        do {
            NiPtr ctrl((RefObj*)NiStream_GetObjectFromLinkID(s));  // src: GUESS (medium) (controller reference for this entry)

            // One-time init of the empty-controller sentinel (DAT_14331ef60).
            if (NiSequence_guard > *tlsEpoch) {
                crt_Init_thread_header(&NiSequence_guard);
                if (NiSequence_guard == -1) {
                    NiSequence_static_pRefObj = nullptr;
                    crt_atexit((void (*)(void))ReleaseGlobalRefCountedObject_b20e0);
                    crt_Init_thread_footer(&NiSequence_guard);
                }
            }

            char* base;  // src: GUESS (medium) (start of the controller pointer array)
            if (i < this->ctrl.freeIdx) {
                RefObj* empty = (RefObj*)NiSequence_static_pRefObj;  // src: GUESS (medium) (empty/sentinel controller)
                base = (char*)(this->ctrl.data);
                // Keep the non-empty controller count (unk44) in sync with slot changes.
                if (ctrl.p == empty) {
                    if (*(RefObj**)(base + offset) != empty)
                        --this->ctrl.size;
                } else {
                    if (*(RefObj**)(base + offset) == empty)
                        ++this->ctrl.size;
                }
            } else {
                this->ctrl.freeIdx = i + 1;
                if (ctrl.p != (RefObj*)NiSequence_static_pRefObj)
                    ++this->ctrl.size;
                base = (char*)(this->ctrl.data);
            }

            RefObj** slot = (RefObj**)(base + offset);  // src: GUESS (medium) (array slot for this entry)
            RefObj* prev = *slot;  // src: GUESS (medium) (object previously stored in slot)
            if (prev != ctrl.p) {
                if (ctrl.p)
                    _InterlockedIncrement(&ctrl.p->refCount);
                *slot = ctrl.p;
                if (prev && _InterlockedExchangeAdd(&prev->refCount, -1) == 1)
                    ((NiRefObject*)prev)->DeleteThis();
            }

            ++i;
            offset += 8;
        } while (i < count);
    }
}

// sub_140f87200  name: NiSequence::~NiSequence  // src: EXE (RTTI NiSequence; destructor stores vtbl_141a5b798)
// NiSequence::~NiSequence - destroys controller and name arrays and base NiRefObject
void NiSequence::Destruct() {
    SKD_FN(140f87200);
    *(void***)this = (void**)vtbl_141a5b798;
    crt_NiFree((char*)this->pcName);

    unsigned int i = 0;  // src: GUESS (medium) loop index over slot array
    uint16_t size = this->ctrl.freeIdx;  // src: GUESS (medium) live count of slot array
    if (size != 0) {
        do {
            {
                TempPtr tmp;  // src: GUESS (medium) holds the released slot ref
                if (i < size) {
                    size_t off = (size_t)i * 8;  // src: GUESS (high) pointer-array byte offset
                    char* arr = (char*)(this->ctrl.data);  // src: GUESS (medium) slot pointer array
                    RefObj_140f87200* elem = *(RefObj_140f87200**)(arr + off);  // src: GUESS (medium) slot object
                    if (elem) {
                        _InterlockedIncrement(&elem->refCount);
                        arr = (char*)(this->ctrl.data);
                    }
                    RefObj_140f87200* cur = *(RefObj_140f87200**)(arr + off);  // src: GUESS (medium) previous slot object
                    if (cur) {
                        *(RefObj_140f87200**)(arr + off) = nullptr;
                        if (_InterlockedExchangeAdd(&cur->refCount, -1) == 1)
                            ((NiRefObject*)cur)->DeleteThis();
                    }
                    if (elem)
                        this->ctrl.size += 0xFFFF;
                    uint16_t last = this->ctrl.freeIdx - 1;  // src: GUESS (medium) last valid index
                    if (i == last)
                        this->ctrl.freeIdx = last;
                    if (elem)
                        _InterlockedIncrement(&elem->refCount);
                    tmp.p = elem;
                    if (elem && _InterlockedExchangeAdd(&elem->refCount, -1) == 1)
                        ((NiRefObject*)elem)->DeleteThis();
                }
            }

            char* str;  // src: GUESS (medium) name string taken from the name array
            if (i < this->objectName.freeIdx) {
                char** strArr = (char**)(this->objectName.data);  // src: GUESS (medium) name string array
                str = strArr[i];
                strArr[i] = nullptr;
                if (str)
                    this->objectName.size += 0xFFFF;
                uint16_t last = this->objectName.freeIdx - 1;  // src: GUESS (medium) last valid name index
                if (i == last)
                    this->objectName.freeIdx = last;
            } else {
                str = nullptr;
            }
            crt_NiFree(str);

            ++i;
            size = this->ctrl.freeIdx;
        } while (i < size);
    }

    RefObj_140f87200* target = (RefObj_140f87200*)this->textKeys;  // src: GUESS (medium) refcounted member released at teardown
    if (target && _InterlockedExchangeAdd(&target->refCount, -1) == 1)
        ((NiRefObject*)target)->DeleteThis();

    *(void***)&this->ctrl = (void**)vtbl_141a5b778;
    char* ctrlData = (char*)(this->ctrl.data);  // src: GUESS (medium) controller data array
    if (ctrlData) {
        uint64_t* header = (uint64_t*)(ctrlData - 8);  // src: GUESS (high) allocation header holds element count
        CRT_EHVectorDestructorIterator(ctrlData, 8, *header, (void (*)(void*))sub_140f72890);
        operator_delete_array_sized((__int64)header);
    }

    *(void***)&this->objectName = (void**)vtbl_141a4f8f8;
    crt_NiFree((char*)(this->objectName.data));

    *(void***)this = (void**)vtbl_1417fffb8;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
}

// sub_140f87640  name: NiSequence::NiSequence  // src: LE_MAP (??0NiSequence@@IAE@PBDII@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140f87640: NiSequence-style ctor (name copy, two NiTObjectArray/NiTPrimitiveArray sub-inits, refcount release)
void* NiSequence::Construct(const char* name /* src: GUESS (medium) */, unsigned int value /* src: GUESS (low) */, short shortValue /* src: GUESS (low) */) {
    SKD_FN(140f87640);
    NiSequence* obj /* src: GUESS (medium) */ = this;
    NiSequence* self = obj;  // src: GUESS (low)
    NiObject_ctor(obj);  // src: GUESS (low)
    *(void**)self = NiSequence_vftable;
    *(unsigned int*)&self->objectName.capacity = 0;
    *(unsigned int*)&self->objectName.size = 0x10000;
    self->objectName.data = 0;
    self->objectName.__vftable = NiTPrimitiveArray_char_Ptr_vftable;
    *(unsigned int*)&self->ctrl.capacity = 0;
    *(unsigned int*)&self->ctrl.size = 0x10000;
    self->ctrl.data = 0;
    self->ctrl.__vftable = NiTObjectArray_NiPointer_NiTransformController_vftable;
    self->textKeys = 0;
    if (name) {
        unsigned long long len = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (high) string length counter
        do
            ++len;
        while (name[len]);
        char* nameCopy = (char*)crt_NiMalloc(len + 1);  // src: GUESS (medium) owned copy of name
        self->pcName = nameCopy;
        strcpy_s(nameCopy, len + 1, name);
    } else {
        self->pcName = 0;
    }
    NiTArray_char_ptr64_NiTMallocInterface_char_ptr64_SetSize((char*)&self->objectName, value);
    self->objectName.growthSize = shortValue;
    sub_140f87fc0(&self->ctrl, value);
    self->ctrl.growthSize = shortValue;
    NiRefObject* refObj = (NiRefObject*)self->textKeys;  // src: GUESS (medium) refcounted object, count at +8
    if (refObj) {
        self->textKeys = 0;
        if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            refObj->DeleteThis();
    }
    self->textKeyReference = 0;
    return obj;  // src: GUESS (low)
}

// sub_140f87c90  name: NiSequence::`scalar deleting destructor'  // src: LE_MAP (??_GNiSequence@@UAEPAXI@Z, matched by vtable slot 0x0 of NiSequence; was: NiSequence::~NiSequence (src: FNV_XBOX_PDB))
NiSequence* NiSequence::DeletingDtor(unsigned int a2) {
    SKD_FN(140f87c90);
    this->Destruct();
    if (a2 & 1)
        operator_delete_sized(this, 0x58u);
    return this;
}

// sub_140f87430  name: NiSequence::CreateFromKFFile  // src: FO4_PDB (order: between 140f87200 and 140f87780; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 143, here 163)
// sub_140f87430: construct 0x620-byte scope, dispatch on path match, else release *a3 ref; tear down scope.
// static
void NiSequence::CreateFromKFFile(const char* path /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, volatile signed __int32** refHandle /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */) {
    SKD_FN(140f87430);
    Scope s;  // src: GUESS (medium) stream scope wrapping the 0x620-byte NiStream_140f87430 object
    if (NiStream_Load_e4030((char*)s.d, path)) {
        NiSequence_CreateFromKFFile_874e0((NiStream_140f87430*)s.d, flags, refHandle, (const char*)ctx);
    } else {
        // Release the held ref: clear the handle, then drop refcount and destroy at zero.
        NiRefObject* refObj = (NiRefObject*)*refHandle;  // src: GUESS (medium)
        if (refObj) {
            *refHandle = nullptr;
            if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                refObj->DeleteThis();
        }
    }
}

// sub_140f874e0  name: NiSequence::CreateFromKFFile  // src: LE_MAP (?CreateFromKFFile@NiSequence@@SAXABVNiStream@@IAAV?$NiPointer@VNiSequence@@@@PBD@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Retrieves RTTI-checked object at index, optionally renames it, and assigns to out NiPointer
// static
void NiSequence::CreateFromKFFile_140f874e0(NiStream* self /* src: GUESS (high) */, unsigned int idx /* src: GUESS (high) */, void* outPtr__p, const char* newName /* src: GUESS (high) */) {
    SKD_FN(140f874e0);
    RefObj_140f874e0** outPtr /* src: GUESS (high) */ = (RefObj_140f874e0**)outPtr__p;
    NiPtrGuard localPtr;  // src: GUESS (medium) holds a counted ref to the matched object

    if (idx >= self->topObjects.freeIdx) {
        RefObj_140f874e0* old = *outPtr;  // src: GUESS (medium) previous out value to release
        if (old) {
            *outPtr = nullptr;
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1)
                ((NiRefObject*)old)->DeleteThis();  // vtbl slot 1: destroy when count hits zero
        }
        return;
    }

    RefObj_140f874e0* candidate = ((RefObj_140f874e0**)self->topObjects.data)[idx];  // src: GUESS (medium) entry from the array at self+0x260
    if (!candidate)
        goto clear_out;

    {
        Struct_140f874e0_rtti* rtti = (Struct_140f874e0_rtti*)(*(void** (**)(RefObj_140f874e0*))((Struct_140f874e0_vtbl_2*)candidate->vtbl)->unk10)(candidate);  // src: GUESS (medium) RTTI chain walked below
        bool matches = false;  // src: GUESS (high) set when the RTTI chain contains the target type
        while (rtti) {
            if ((char*)rtti == NiSequence_ms_RTTI) {
                matches = true;
                break;
            }
            rtti = rtti->unk08;
        }
        RefObj_140f874e0* casted = matches ? candidate : nullptr;  // src: GUESS (medium) candidate if type check passed
        if (!casted)
            goto clear_out;

        _InterlockedIncrement(&casted->refCount);
        localPtr.p = casted;

        if (newName) {
            ((void (*)(const char* a))crt_NiFree)(casted->name);
            casted->name = nullptr;
            size_t len = -1;  // src: GUESS (medium) length of newName excluding terminator
            do {
                ++len;
            } while (newName[len] != 0);
            char* buf = (char*)crt_NiMalloc(len + 1);  // src: GUESS (medium) new name buffer
            casted->name = buf;
            strcpy_s(buf, len + 1, newName);
        }

        RefObj_140f874e0* old = *outPtr;  // src: GUESS (medium) previous out value
        if (old != localPtr.p) {
            _InterlockedIncrement(&casted->refCount);  // extra ref for the out slot; localPtr keeps its own
            *outPtr = localPtr.p;
            if (old) {
                if (_InterlockedExchangeAdd(&old->refCount, -1) == 1)
                    ((NiRefObject*)old)->DeleteThis();
            }
        }
        return;
    }

clear_out:
    RefObj_140f874e0* old = *outPtr;  // src: GUESS (medium) previous out value to release
    if (old) {
        *outPtr = nullptr;
        if (_InterlockedExchangeAdd(&old->refCount, -1) == 1)
            ((NiRefObject*)old)->DeleteThis();
    }
}

// sub_140f878d0  name: NiSequence::AddNameControllerPair  // src: FO4_PDB (?AddNameControllerPair@NiSequence@@IEAAIPEBDPEAVNiTransformController@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.6, 4.3 above the next one)
// sub_140f878d0: NiSequence-style factory: allocate 0x58 bytes from the MM pool (no alloc-tag scope), run the
// NiObject base ctor, init two sized sub-arrays (+0x18 / +0x30, capacity 0xC) and drop the smart ref at +0x48.
void* NiSequence::AddNameControllerPair() {
    SKD_FN(140f878d0);
    return new Obj;
}
