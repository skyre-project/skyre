// DoorTeleportData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DoorTeleportData.h
#include "types/DoorTeleportData.h"
#include "types/TESForm.h"
#include "mem_tag_field_vcall.h"
#include "types/NiRefObject.h"
#include "types/TESWorldSpace.h"
#include "types/TESObjectREFR.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSHandleRefObject.h"
#include "types/TESObjectCELL.h"
#include "types/TESFile.h"
#include <emmintrin.h>
#include <math.h>
#include "global_names.h"  // global names
#include "types/BGSSaveGameBuffer.h"
#include "skd_ints.h"

namespace {
// Struct_140191c00_fetchedRaw: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140191c00_fetchedRaw {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
}
namespace {
// Struct_1401918a0_g_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401918a0_g_obj {
    unsigned char _pad_0[0x60];
    void* unk60;  // 60
};
static_assert(sizeof(Struct_1401918a0_g_obj) == 0x68, "Struct_1401918a0_g_obj layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void*, void*);  // 14017ed00
// 14017ed00
namespace {
struct RefG {
    char* obj;  // src: GUESS (medium) resolved object whose reference is held
    RefG() : obj(0) {}
    ~RefG() {
        if (obj) {
            char* secondary = obj + 0x20;  // src: GUESS (medium) secondary base that carries the refcount
            long prevCount = _InterlockedExchangeAdd((long*)&((BSHandleRefObject*)secondary)->_refCount, -1);  // src: GUESS (medium) count before this release
            if (((prevCount - 1) & 0x3ff) == 0) ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)secondary)->DeleteThis)(secondary);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
// 14017ed00
namespace {
struct RefRelease {
    char* held;  // src: GUESS (medium) (refcounted object, released on scope exit)
    RefRelease(char* obj /* src: GUESS (medium) */) : held(obj) {}
    ~RefRelease() {
        if (held) {
            // Drop the refcount at +0x28; call the release slot when it reaches zero.
            long prevCount = _InterlockedExchangeAdd((volatile long*)(held + 0x28), -1);  // src: GUESS (medium) (refcount before decrement)
            if (((prevCount - 1) & 0x3ff) == 0)
                ((NiRefObject*)(held + 0x20))->DeleteThis();
        }
    }
};
}
struct TESObjectCELL;
extern "C" long long TESObjectCELL_SetWarnToLeave(TESObjectCELL* self, char v);  // 1402bf630
namespace {
// Struct_140191ce0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140191ce0_self {
    unsigned int unk00;                 // 00
    unsigned char unk04[0x10];          // 04
    float unk14;                        // 14
    float unk18;                        // 18
    unsigned char unk1C;                // 1C
    unsigned char _pad_1D[0x3];
};
static_assert(sizeof(Struct_140191ce0_self) == 0x20, "Struct_140191ce0_self layout");
}
struct TESFile;
struct TESForm;
namespace {
}
extern "C" __declspec(dllimport) int __cdecl _finite(double);
extern "C" __declspec(dllimport) int __cdecl _isnan(double);
extern "C" int DAT_14219e55c;
extern "C" char DAT_1420de278[];
extern "C" char DAT_1420db9f8[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
// sub_140191fe0: records {int, six floats, byte} differ
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
namespace {
// Struct_140191fe0_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140191fe0_a {
    int unk00;  // 00
    unsigned char _pad_4[0x18];
    char unk1C;  // 1C
    unsigned char _pad_1D[0x3];
};
static_assert(sizeof(Struct_140191fe0_a) == 0x20, "Struct_140191fe0_a layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
// 14017ebe0
namespace {
struct RefGuard {
    char* p;
    __forceinline ~RefGuard() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((old - 1) & 0x3ff) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
// 14017ed00: BSPointerHandleManagerInterface::GetSmartPointer
namespace {
struct RelGuard {
    long long p;
    RelGuard() : p(0) {}
    ~RelGuard() {
        if (p) {
            if ((_InterlockedDecrement((volatile long*)(p + 0x28)) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}
namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}
extern "C" __declspec(thread) int boot_tls2a08;
extern "C" void* BGSLocalizedString_ctor_0d060(void* out, const char* name);  // 14020d060
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_3dc30(void);  // 14173dc30
extern "C" char DAT_14219e550[];
extern "C" int DAT_14219e558;
extern "C" char DAT_141b58020[];
namespace {
struct RefGuard_140191910 {
    char* p;
    RefGuard_140191910(char* q) : p(q) {}
    ~RefGuard_140191910() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk28[0], -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RefGuard_p*)p)->unk20[0])->DeleteThis();
    }
};
}

// sub_1401918a0  name: DoorTeleportData::GetTeleportCell  // src: FO4_PDB (order: between 140191890 and 140191ce0; position, no other candidate close, 2 direct neighbours paired; FO4 size 105, here 103)
// sub_1401918a0 -- h = *this (handle); ref = null; sub_14017ed00(&h, &ref) resolves handle -> object; result = ref ? ref->+0x60 : 0;
// release ref (secondary-base refcount at +0x28, mask 0x3ff; last -> (*(ref+0x20))->vf[1](ref+0x20)). Compile: -EHs + RAII ref guard.
TESForm* DoorTeleportData::GetTeleportCell() {
    SKD_FN(1401918a0);
    int* self = (int*)this;
    int handle = *self;  // src: GUESS (medium) copy of the handle value stored at *this
    TESForm* form = 0;  // src: GUESS (medium) resolved object, returned to caller
    RefG g;  // src: GUESS (medium) RAII guard releasing the resolved reference
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &g.obj);
    if (g.obj) form = (TESForm*)(((Struct_1401918a0_g_obj*)g.obj)->unk60);
    return form;
}

// sub_140191b40  name: DoorTeleportData::GetTeleportSpace  // src: FO4_PDB (order: between 140191890 and 140191ce0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 113, here 119)
// sub_140191b40: copy *a1, resolve handle via sub_14017ed00, call sub_1402f3d30, release refcounted object at +0x20/+0x28.
TESWorldSpace* DoorTeleportData::GetTeleportSpace() {
    SKD_FN(140191b40);
    unsigned* handle /* src: GUESS (medium) */ = (unsigned*)this;
    unsigned handleCopy = *handle;  // src: GUESS (medium) (copy of *handle, passed by address to resolver)
    TESWorldSpace* result = 0;  // src: GUESS (high) (returned to caller)
    TESObjectREFR* resolved = 0;  // src: GUESS (medium) (out param of sub_14017ed00)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleCopy, &resolved);
    TESObjectREFR* obj = resolved;  // src: GUESS (medium) (refcounted object released by RefRelease)
    RefRelease releaser((char*)obj);  // src: GUESS (low) (RAII release guard)
    if (obj)
        result = obj->GetSpace();
    return result;
}

// sub_140191c00  name: DoorTeleportData::SetConnectedCellsPublic  // src: FO4_PDB (order: between 140191890 and 140191ce0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 143, here 218)
// Conditionally invokes sub_1402bf5c0/sub_1402bf630 on two objects (a2+0x60 and the one fetched via sub_14017ed00), releasing the handle's refcount.
void DoorTeleportData::SetConnectedCellsPublic(TESObjectREFR* ref /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (low) */) {
    SKD_FN(140191c00);
    int* handle /* src: GUESS (medium) */ = (int*)this;
    if (!ref)
        return;
    unsigned handleValue = *handle;  // src: GUESS (medium)
    TESObjectREFR* fetchedRaw = 0;  // src: GUESS (medium)
    TESObjectCELL* cell = 0;  // src: GUESS (medium)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleValue, &fetchedRaw);
    if (fetchedRaw) {
        // The fetched object is a TESObjectREFR; its handle-ref refcount is released below.
        TESObjectREFR* fetched = fetchedRaw;  // src: GUESS (low)
        cell = fetched->parentCell;
        BSHandleRefObject* handleObj = (BSHandleRefObject*)&(((Struct_140191c00_fetchedRaw*)fetched)->unk20);  // src: GUESS (low)
        if ((_InterlockedDecrement((volatile long*)&fetched->_refCount) & 0x3ff) == 0)
            handleObj->DeleteThis();
    }
    if (cell && cell->GetOwner()) {
        cell->SetTempPublic(flag);
        TESObjectCELL_SetWarnToLeave(cell, 0);
    }
    TESObjectCELL* refCell = ref->parentCell;
    if (refCell && refCell->GetOwner()) {
        refCell->SetTempPublic(flag);
        TESObjectCELL_SetWarnToLeave(refCell, 0);
    }
}

// sub_140191ce0  name: DoorTeleportData::Load  // src: FO4_PDB (DoorTeleportData::Load, Diaphora partial match (Same rare constant, ratio 0.712), agrees with candidate rank 1)
void DoorTeleportData::Load(TESFile* apFile /* name src: FO4_PDB */) {
    SKD_FN(140191ce0);
    Struct_140191ce0_self* self /* src: GUESS (low) (destination object) */ = (Struct_140191ce0_self*)this;
    if (!apFile || (unsigned)apFile->GetCurrentSubRecordType() != 0x4C455458) return;
    union {
        unsigned long long q[4];
        unsigned u[8];
        float f[8];
        unsigned char b[32];
    } xtel;  // src: GUESS (high) (32-byte XTEL payload buffer)
    xtel.q[0] = 0;
    xtel.q[1] = 0;
    xtel.q[2] = 0;
    xtel.q[3] = 0;
    apFile->ReadData(&xtel, 0x20);
    // file is big-endian: byte-swap the seven dwords of the payload
    if (*(char*)&apFile->isBigEndian) {
        xtel.u[0] = _byteswap_ulong(xtel.u[0]);
        xtel.u[1] = _byteswap_ulong(xtel.u[1]);
        xtel.u[2] = _byteswap_ulong(xtel.u[2]);
        xtel.u[3] = _byteswap_ulong(xtel.u[3]);
        xtel.u[4] = _byteswap_ulong(xtel.u[4]);
        xtel.u[5] = _byteswap_ulong(xtel.u[5]);
        xtel.u[6] = _byteswap_ulong(xtel.u[6]);
    }
    __m128i block16 = _mm_loadu_si128((const __m128i*)&xtel.u[1]);  // src: GUESS (medium) (16-byte block at payload +4)
    float tailFloat6 = xtel.f[6];  // src: GUESS (medium) (dword at payload +0x18)
    self->unk00 = xtel.u[0];
    unsigned char tailByte = xtel.b[0x1c];  // src: GUESS (medium) (byte at payload +0x1c)
    _mm_storeu_si128((__m128i*)&self->unk04, block16);
    self->unk14 = xtel.f[5];
    self->unk18 = tailFloat6;
    self->unk1C = tailByte;
}

// sub_140191dc0  name: DoorTeleportData::InitItem  // src: FO4_PDB (order: between 140191ce0 and 140192240; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 579, here 469)
char DoorTeleportData::InitItem(TESObjectREFR* formName /* src: GUESS (low) */) {
    SKD_FN(140191dc0);
    DoorTeleportData* state /* src: GUESS (low) */ = this;
    unsigned formID = *(unsigned*)state;  // src: GUESS (medium)
    *(int*)state = BSUntypedPointerHandle_16_10_hNull;
    TESFile* modFile = TESForm_GetFile(formName, -1);  // src: GUESS (low)
    TESForm_AddCompileIndex((TESForm*)&formID, modFile);
    TESForm* form = TESForm_GetFormByNumericID(formID);  // src: GUESS (medium)
    TESObjectREFR* ref = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, TESObjectREFR_TypeDescriptor, 0);  // src: GUESS (medium)
    if (!ref)
        return 0;
    TESForm* baseForm = (TESForm*)ref->data.objectReference;  // src: GUESS (medium)
    if (!baseForm || baseForm->formType != 0x1d)
        return 0;
    if (!_finite(state->position.x) || !_finite(state->position.y) || !_finite(state->position.z) || _isnan(state->position.x) || _isnan(state->position.y) || _isnan(state->position.z)) {
        state->position.x = NiPoint3_ZERO;
        state->position.y = g_HighProcessData_ctor_float;
        state->position.z = g_HighProcessData_ctor_float_2;
    }
    if (!_finite(state->rotation.x) || !_finite(state->rotation.y) || !_finite(state->rotation.z) || _isnan(state->rotation.x) || _isnan(state->rotation.y) || _isnan(state->rotation.z)) {
        state->rotation.x = NiPoint3_ZERO;
        state->rotation.y = g_HighProcessData_ctor_float;
        state->rotation.z = g_HighProcessData_ctor_float_2;
    }
    unsigned outValue = 0;  // src: GUESS (low)
    unsigned* outPtr = ref->GetHandle(&outValue);  // src: GUESS (low)
    *(int*)state = *outPtr;
    return 1;
}

// sub_140191fe0  name: DoorTeleportData::Compare  // src: FO4_PDB (?Compare@DoorTeleportData@@QEAA_NPEAV1@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.1 above the next one)
// sub_140191fe0: records {int, six floats, byte} differ
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
bool DoorTeleportData::Compare(void* b__p) {
    SKD_FN(140191fe0);
    const Struct_140191fe0_a* a = (const Struct_140191fe0_a*)this;
    const Struct_140191fe0_a* b = (const Struct_140191fe0_a*)b__p;
    if ((const int)a->unk00 != (const int)b->unk00)
        return true;
    for (int off = 4; off <= 0x18; off += 4) {
        float x = *(const float*)((const char*)b + off);
        float y = *(const float*)((const char*)a + off);
        if (x < y || x > y)  // retail ucomiss / jne: NaN counts as equal
            return true;
    }
    return (const char)a->unk1C != (const char)b->unk1C;
}

// sub_140192040  name: DoorTeleportData::SaveGame  // src: FO4_PDB (?SaveGame@DoorTeleportData@@QEAAXPEAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 5.5)
void DoorTeleportData::SaveGame(BGSSaveGameBuffer* saveBuf /* src: GUESS (high) */) {
    SKD_FN(140192040);
    int* refData /* src: GUESS (medium) */ = (int*)this;
    unsigned handle;  // src: GUESS (medium)
    unsigned long long refPtr;  // src: GUESS (low)
    // Three field ranges are written in order: two 12-byte vectors, then one byte.
    saveBuf->SaveDataEndian(refData + 1, 0xC);
    saveBuf->SaveDataEndian(refData + 4, 0xC);
    saveBuf->SaveDataEndian(refData + 7, 1);
    handle = *refData;
    refPtr = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&handle, &refPtr);
    RefGuard guard;  // src: GUESS (medium)
    guard.p = (char*)refPtr;
    saveBuf->WriteTag3(refPtr);
}

// sub_1401917d0  name: DoorTeleportData::GetLinkedDoorPtr  // src: FO4_PDB (order: between 140191780 and 140191880; bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 154, here 167)
// sub_1401917d0: fetch object via sub_14017ed00, swap refcounted ref into *outRef, release old/new refs.
long long DoorTeleportData::GetLinkedDoorPtr(s64* outRef /* src: GUESS (medium) */) {
    SKD_FN(1401917d0);
    int* handleId /* src: GUESS (medium) */ = (int*)this;
    RelGuard guard;  // src: GUESS (medium) — releases the resolved ref on return
    int handle = *handleId;  // src: GUESS (medium)
    long long obj = 0;  // src: GUESS (medium) — filled by sub_14017ed00
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &obj);
    long long oldRef = *outRef;  // src: GUESS (medium)
    s64 resolved = obj;  // src: GUESS (medium)
    if (*outRef != obj) {
        if (obj) {
            // take a reference on the new object before publishing it
            _InterlockedIncrement((volatile long*)(obj + 0x28));
            resolved = obj;
        }
        *outRef = resolved;
        if (oldRef) {
            // drop the reference held on the previous object
            NiRefObject* oldCtrl = (NiRefObject*)(oldRef + 0x20);  // src: GUESS (medium)
            if ((_InterlockedDecrement((volatile long*)&oldCtrl->_refCount) & 0x3FF) == 0)
                oldCtrl->DeleteThis();
            resolved = obj;
        }
    }
    guard.p = resolved;
    return resolved;  // src: GUESS (low)
}

// sub_140191910  name: DoorTeleportData::GetTeleportCellMapName  // src: FO4_PDB (order: between 140191890 and 140191ce0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 169, here 231)
// sub_140191910: lookup by handle; on miss returns a lazily constructed static default object. Releases the found ref.
void* DoorTeleportData::GetTeleportCellMapName() {
    SKD_FN(140191910);
    int* refHandle /* src: GUESS (medium) */ = (int*)this;
    unsigned handleValue = *refHandle;  // src: GUESS (medium)
    TESObjectREFR* foundRef = 0;  // src: GUESS (medium) [retyped foundRef -> TESObjectREFR: GUESS (confidence: medium), read off the code]
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handleValue, &foundRef);
    RefGuard_140191910 refGuard((char*)foundRef);  // src: GUESS (medium)
    if (foundRef)
        return foundRef->GetMapNameForLocation();
    // Miss path: fall back to the static default object, constructed once under a guard.
    void* defaultObj = g_BGSLocalizedString;  // src: GUESS (medium)
    if (TESNPC_InitializeData_guard > boot_tls2a08) {
        crt_Init_thread_header(&TESNPC_InitializeData_guard);
        if (TESNPC_InitializeData_guard == -1) {
            BGSLocalizedString_ctor_0d060(g_BGSLocalizedString, str_Empty_19);
            crt_atexit(BSFixedString_Release_On_3dc30);
            crt_Init_thread_footer(&TESNPC_InitializeData_guard);
        }
    }
    return defaultObj;  // src: GUESS (low)
}
