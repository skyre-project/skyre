// bhkSerializable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkSerializable.h
#include "types/hkpEntity.h"
#include "types/bhkWorld.h"
#include "types/bhkSerializable.h"
#include "types/hkpWorld.h"
#include "types/ahkpWorld.h"
#include "types/bhkRefObject.h"
#include <intrin.h>
#include "types/NiStream.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "types/hkReferencedObject.h"
#include "global_names.h"  // global names

// Opaque_141082b10_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141082b10_data;
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_1420d18d0;
extern "C" void hkpWorld_updateCollisionFilterOnEntity(hkpWorld* self, hkpEntity* obj, int mode /* src: GUESS (low) */, int flag /* src: GUESS (low) */);  // 140b56fd0
extern "C" void hkpWorld_updateCollisionFilterOnPhantom(hkpWorld* self, long long* object /* src: GUESS (low) */, int add /* src: GUESS (low) */);  // 140b57710
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
namespace {
struct TagScope {
    int* slot;
    int old;
    explicit TagScope(int tagValue /* src: GUESS (medium) */) {
        slot = (int*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *slot;
        *slot = tagValue;
    }
    ~TagScope() { *slot = old; }
};
}
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" void NiObject_LinkObject();  // 140edc7a0
extern "C" void NiObject_SaveBinary();  // 140edc7d0
typedef unsigned long long u64;
extern "C" char DAT_141826cd0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void* MemoryManager_func_0b9b0(void);  // 14010b9b0
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" unsigned char ScrapHeap_IsHeapOf(char* a, char* b);  // 140cdfde0
extern "C" void** bhkRefObject_dtor_82540(bhkSerializable* self);  // 141082540
extern "C" long long bhkRefObject_SetReferencedObject(bhkRefObject* self, hkReferencedObject* v);  // 1410825d0
// sub_141082a20: TLS-tagged (0x2F) scope; if a2, release/clear *(a1+0x18) via heap helpers.
typedef unsigned long long u64;
namespace {
struct TagScope_141082a20 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_141082a20() {
        slot = (unsigned*)(((char**)__readgsqword(0x58))[g_tls_index] + 0x768);
        old = *slot;
        *slot = 0x2F;
    }
    __forceinline ~TagScope_141082a20() { *slot = old; }
};
}

// sub_1402f9520  name: bhkSerializable::~bhkSerializable  // src: COMMONLIB (vtable slot 0x0: ~bhkSerializable() override)
// sub_1402f9520: call sub_1410828c0; if (deleteFlags & 1) call sub_1415a743c(a1, 0x20); return a1.
long long bhkSerializable::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1402f9520);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return (long long)this;
}

// sub_141082740  name: bhkSerializable::LoadBinary  // src: COMMONLIB (vtable slot 0x18: void LoadBinary(NiStream& a_stream) override)
// sub_141082740: calls nullsub_422 (sub_140edc790), then tail-dispatches vtable slot +0x168 with (a1, a2).
void bhkSerializable::LoadBinary(NiStream* stream) {
    SKD_FN(141082740);
    NiObject_LoadBinary();
    return (void)(((__int64 (*)(void*, __int64))(*(const bhkSerializable_vtbl**)this)->LoadCInfo)(this, (__int64)stream));
}

// sub_141082780  name: bhkSerializable::LinkObject  // src: COMMONLIB (vtable slot 0x19: void LinkObject(NiStream& a_stream) override)
void bhkSerializable::LinkObject(NiStream* stream) {
    SKD_FN(141082780);
    NiObject_LinkObject();
    bhkSerializable* serializable = this->serializable;
    if (serializable)
        this->Init((char*)serializable);  // retail passes the tested field in rdx
}

// sub_1410827d0  name: bhkSerializable::SaveBinary  // src: COMMONLIB (vtable slot 0x1b: void SaveBinary(NiStream& a_stream) override)
// sub_1410827d0: vcall(a1,+0x178) -> sub_140edc7d0(a1,a2) -> count via a2->0x2A0 callback -> vcall(a1,+0x158)
void bhkSerializable::SaveBinary(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(1410827d0);
    unsigned char flag;  // src: GUESS (low)
    int writeFlag;  // src: GUESS (low)
    long long dataSize = this->CreateCinfo((bool*)&flag);  // src: GUESS (low)
    ((void (*)(void*, void*))NiObject_SaveBinary)(this, stream);
    unsigned int count = ((unsigned int (*)(void*))(*(const bhkSerializable_vtbl**)this)->QCinfoSize)(this);  // src: GUESS (medium)
    NiBinaryStream* oStrObj = stream->oStr;  // src: GUESS (medium)
    writeFlag = 1;
    *(int*)&oStrObj->_absoluteCurrentPos += ((int (*)(char*, long long, unsigned int, int*, int))oStrObj->_writeFn)((char*)oStrObj, dataSize, count, &writeFlag, 1);
    return (void)(((long long (*)(void*, unsigned char))(*(const bhkSerializable_vtbl**)this)->KillCinfo)(this, flag));
}

// sub_1410828c0  name: bhkSerializable::~bhkSerializable  // src: LE_MAP (??1bhkSerializable@@UAE@XZ, matched by the vtables it references: bhkSerializable)
// bhkSerializable dtor-like: set vtable, swap the alloc-tag TLS word, release a1[3] through the game heap, tail-call sub_141082540.
void** bhkSerializable::Destruct() {
    SKD_FN(1410828c0);
    (*(void**)this) = bhkSerializable_vftable;
    {
        // Tag word is swapped to 0x2F for the release and restored on both paths.
        unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
        unsigned savedTag = *tlsSlot;  // src: GUESS (medium)
        *tlsSlot = 0x2F;
        try {
            bhkSerializable* block = this->serializable;  // src: GUESS (medium)
            if (block) {
                if (MemoryManager_Instance_uiinitFence != 2) {
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    block = this->serializable;
                }
                ScrapHeap* memMgr = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium)
                if (ScrapHeap_IsHeapOf((char*)memMgr, (char*)block)) {
                    MemoryManager* mgrObj = (MemoryManager*)MemoryManager_func_0b9b0();  // src: GUESS (low)
                    ScrapHeap* scrapHeap = MemoryManager_GetThreadScrapHeap_dd7e0(mgrObj, nullptr);  // src: GUESS (medium)
                    scrapHeap->Deallocate((u64)this->serializable);
                } else {
                    operator_delete_sized(this->serializable, 1);
                }
                this->serializable = nullptr;
            }
        } catch (...) {
            *tlsSlot = savedTag;
            throw;
        }
        *tlsSlot = savedTag;
    }
    return bhkRefObject_dtor_82540(this);
}

// sub_1410829c0  name: bhkSerializable::SetReferencedObject  // src: COMMONLIB (vtable slot 0x25: void SetReferencedObject(hkReferencedObject* a_object) override)
// sub_1410829c0: conditional-notify setter; calls vfn+0x138/+0x150 then sub_1410825d0 when value changes
long long bhkSerializable::SetReferencedObject_1410829c0(hkReferencedObject* object) {
    SKD_FN(1410829c0);
    hkReferencedObject* current = this->referencedObject;  // src: GUESS (medium)
    if (object != current) {
        if (current) {
            hkpWorld* world = this->GetWorld1();  // src: GUESS (medium)
            if (world) {
                // +0x430: the ahkpWorld's bhkWorld back-pointer
                if (((ahkpWorld*)world)->userData)
                    this->RemoveFromCurrentWorld();
            }
        }
        return bhkRefObject_SetReferencedObject(this, object);
    }
    return (long long)current;  // src: GUESS (low)
}

// sub_141082a20  name: bhkSerializable::KillCinfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2b of bhkSerializable; 4 of 4 other sourced functions in this slot have the name)
void bhkSerializable::KillCinfo(char releaseLink /* src: GUESS (high) */) {
    SKD_FN(141082a20);
    TagScope_141082a20 tag;  // src: GUESS (low) -- RAII thread tag scope for this call
    if (releaseLink) {
        bhkSerializable* serialLink = this->serializable;  // src: GUESS (low) -- the pointer being released
        if (serialLink) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                serialLink = this->serializable;
            }
            ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (medium) -- ScrapHeap from manager lookup
            if (ScrapHeap_IsHeapOf((char*)heap, (char*)serialLink)) {
                MemoryManager* memMgr = (MemoryManager*)MemoryManager_func_0b9b0();  // src: GUESS (medium) -- memory manager instance
                ScrapHeap* targetHeap = MemoryManager_GetThreadScrapHeap_dd7e0(memMgr, nullptr);  // src: GUESS (medium) -- heap to free into
                targetHeap->Deallocate((u64)this->serializable);
            } else {
                operator_delete_sized(this->serializable, 1);
            }
            this->serializable = nullptr;
        }
    }
}

// sub_141082b10  name: bhkSerializable::LoadCInfo  // src: LE_MAP (by vtable slot, confidence: high: slot 0x2d of bhkSerializable; 2 of 2 other sourced functions in this slot have the name)
// Calls vfuncs on a1, forwards results to a2->[0x298] vfunc, accumulates the return into its +8 counter, returns the count.
unsigned int bhkSerializable::LoadCInfo(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(141082b10);
    char probe;  // src: GUESS (low)
    Opaque_141082b10_data* data = (Opaque_141082b10_data*)this->CreateCinfo((bool*)&probe);  // src: GUESS (low)
    unsigned int dataSize = ((unsigned int (*)(void*))(*(const bhkSerializable_vtbl**)this)->QCinfoSize)(this);  // src: GUESS (medium)
    NiBinaryStream* target = stream->iStr;  // src: GUESS (medium)
    unsigned int count = dataSize;  // src: GUESS (medium)
    // Hand the data to the stream object's callback at +0x10 and add its result to the counter at +8.
    target->_absoluteCurrentPos += ((unsigned int (*)(void*, void*, unsigned int, int, int))target->_readFn)(target, data, dataSize, 0, 0);
    return count;  // src: GUESS (low)
}

// sub_141082b90  name: bhkSerializable::Kill  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x30 of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
// sub_141082b90 -- release/destroy helper: if (obj->+0x10) obj->vfn[0x128/8](0); obj->vfn[0x158/8](1) (tail).
// Slots are addressed via the raw vtable (types of the slots are unknown here).
void bhkSerializable::Kill() {
    SKD_FN(141082b90);
    if (this->referencedObject)
        this->SetReferencedObject(nullptr);
    this->KillCinfo(true);
}

// sub_141082bd0  name: bhkSerializable::PostInit  // src: LE_MAP (by vtable slot, confidence: medium: slot 0x31 of bhkSerializable; the LE vtable of the class has another number of slots; between two known ones equally many are open, and this is the function there)
void bhkSerializable::PostInit_141082bd0(void* b) {
    SKD_FN(141082bd0);
    void*** a = (void***)this;
    ((void (*)(void*, unsigned char))((const bhkSerializable_vtbl*)(*a))->KillCinfo)(a, 0x1u);  // class: GUESS (confidence: medium) (read, not recorded)
}
