// SummonPlacementEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SummonPlacementEffect.h
#include "types/ActiveEffectReferenceEffectController.h"
#include "polymorphic_object.h"
#include "types/NiNode.h"
#include "types/NiObject.h"
#include "types/BGSArtObjectCloneTask.h"
#include "types/NiAVObject.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/ReferenceEffect.h"
#include "types/SimpleAnimationGraphManagerHolder.h"
#include "types/SummonPlacementEffect.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "types/ReferenceEffectController.h"
#include "types/BGSArtObject.h"
#include <emmintrin.h>
#include "types/BGSSaveGameBuffer.h"
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include <string.h>
#include "types/BGSSaveLoadGame.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

namespace {
// Struct_RefRelease_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefRelease_obj {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1405e4b40_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e4b40_subObj {
    unsigned char _pad_0[0x30];
    unsigned char model[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e4b40_subObj) == 0x38, "Struct_1405e4b40_subObj layout");
}

namespace {
// Struct_1405e4c60_params: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e4c60_params {
    unsigned char _pad_0[0x8];
    char* loadBuffer;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e4c60_params) == 0x10, "Struct_1405e4c60_params layout");
}

namespace {
// Struct_1405e4db0_sink: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e4db0_sink {
    unsigned char _pad_0[0x20];
    void* artObjectNode;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e4db0_sink) == 0x28, "Struct_1405e4db0_sink layout");
}
struct IOManager;

// Opaque_1405e4c60_loadedData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e4c60_loadedData;

extern "C" char DAT_1418fc168[];
extern "C" char DAT_1418fc368[];
extern "C" char DAT_1418fc410[];
extern "C" SimpleAnimationGraphManagerHolder* SimpleAnimationGraphManagerHolder_ctor(char* self);  // 140556200
extern "C" char DAT_1418277a8[];
extern "C" void* DAT_143242650;
extern "C" IOManager* DAT_14331f570;
extern "C" void IAnimationGraphManagerHolder_ClearAnimationGraphManager(void* a);  // 140553eb0
extern "C" void SimpleAnimationGraphManagerHolder_dtor_56240(void* a);  // 140556240
extern "C" void TaskQueueInterface_QueueNodeDetach(void* a, char* obj);  // 140667ad0
extern "C" bool TaskQueueInterface_ShouldUseTaskQueue();  // 1406e49e0
extern "C" unsigned long long IOManager_TryCancelTask(long long* self, long long* param_2, void* param_3);  // 140fc2f60
extern "C" void BGSArtObjectCloneTask_Create(void* a, BGSArtObject* b);  // 14025d220
extern "C" unsigned char IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53fc0(void* self, void* a2);  // 140553fc0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" float DAT_141b5be44;
namespace {
struct RefRelease {
    char* obj;  // src: GUESS (medium) (object resolved from target handle)
    ~RefRelease() {
        if (obj) {
            char* holder = (char*)&((Struct_RefRelease_obj*)obj)->unk20[0];  // src: GUESS (low) (embedded refcounted holder)
            if ((_InterlockedExchangeAdd((volatile long*)&((Struct_RefRelease_obj*)obj)->unk28[0], -1) - 1 & 0x3FF) == 0)
                ((NiRefObject*)holder)->DeleteThis();
        }
    }
};
struct Arg {
    float deltaTime;  // src: GUESS (medium)
    char* unk08;  // src: GUESS (low)
    __m128i zeroVec;  // src: GUESS (low)
    long long unk20;  // src: GUESS (low)
    int flags40;  // src: GUESS (low)
    short unk44;  // src: GUESS (low)
    char flag46;  // src: GUESS (low)
};
}
extern "C" char DAT_141829988[];
extern "C" BGSSaveLoadGame* DAT_143223e18;  // class: BGSSaveLoadGame (te: EVID1: alloc 0x348 + ctor 0x140615280 stored here; COMMONLIB BGSSaveLoadGame::GetSingleton, sizeof 0x348)
extern "C" void AnimationStreamSaveGame_dtor(void** a);  // 1407d95c0
extern "C" void IAnimationGraphManagerHolder_SaveAnimationGraphManager(char* self, void* ref, bool flag);  // 140553030
namespace {
struct Guard {
    void* v[2];
    ~Guard() { AnimationStreamSaveGame_dtor(v); }
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void BGSLoadGameBuffer_LoadDataEndian(char* s, void* dst, unsigned n);  // 140637e70
extern "C" int BSModelDB_Request(const char* name, void* a, void* b, unsigned c);  // 140fc8e80
extern "C" void NiPointer_Release_9adc0(void* p);  // 14019adc0
extern "C" void* RTDynamicCast_a97da(void* obj, long, void* from, void* to, int);  // 1415a97da
extern "C" void BGSLoadGameSubBuffer_LoadGame(void* dst, BGSLoadGameBuffer* s);  // 1406385f0
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dbd30[];
namespace {
typedef void (*Fn4)(char*, void*, unsigned, unsigned);
struct Hold {
    long long* p;
    ~Hold() { NiPointer_Release_9adc0(p); }
};
}
extern "C" void ReferenceEffect_FinishLoadGame(ReferenceEffect* self);  // 1405dbae0
extern "C" void TESObjectREFR_LoadControllerManager(char* self, char* seq, float t);  // 1402e3270
extern "C" char IAnimationGraphManagerHolder_LoadAnimationGraphManager_53160(char** a, char** b);  // 140553160
extern "C" char* BGSLoadFormData_ctor(char* a);  // 140637370
extern "C" char* BGSLoadGameBuffer_ctor(char* a);  // 140637820
extern "C" void BGSLoadGameBuffer_dtor(void** self);  // 140637850
extern "C" void BGSLoadGameSubBuffer_CreateLoadFormData(void** self, long long recordPtr, void* refr);  // 140638680
extern "C" void IAnimationStreamRead_dtor(void** a);  // 1407d92c0
extern "C" char DAT_1417f63c0[];
extern "C" char DAT_141829910[];
extern "C" float DAT_1417e2820;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* GetGlobal_f4ff0();  // 1401f4ff0
extern "C" bool BSSoundHandle_Play(int* self);  // 140cc95d0
extern "C" void BSSoundHandle_SetObjectToFollow(int* p, void* q);  // 140cc9bb0
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" void BSAudioManager_GetSoundHandleByName(char* self, unsigned* out, void* a, unsigned b);  // 140ccb290
extern "C" long long BSFixedString_length(char* const* self);  // 140eb1380
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void FixedStrings_ctor(void* p);  // 140224be0
extern "C" void AtExit_FixedStrings();  // 14173cf60
extern "C" char DAT_14219df30[];
extern "C" int DAT_14219e520;
extern "C" long long DAT_14219e380;
extern "C" unsigned DAT_14369a278;
namespace {
struct Buf {
    int v;
    char b;
    int c;
};
struct BufGuard {
    Buf* p;
    ~BufGuard() { BSSoundHandle_Play((int*)p); }
};
}
extern "C" unsigned long long BSTEventSource_BSAnimationGraphEvent_AddEventSink(long long* self, long long sink);  // 1402fe580
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1405e46a0  name: SummonPlacementEffect::SummonPlacementEffect  // src: FO4_PDB (SummonPlacementEffect::SummonPlacementEffect, tufill sim 0.83)
// SummonPlacementEffect ctor: base init, vtables, position copy, owner virtual query at +0x68.
SummonPlacementEffect* SummonPlacementEffect::Construct_1405e46a0(int* arLocation /* name src: FO4_PDB */, long long* arController /* name src: FO4_PDB */) {
    SKD_FN(1405e46a0);
    this->Construct_1405db020(arController);
    SimpleAnimationGraphManagerHolder_ctor((char*)&static_cast<SimpleAnimationGraphManagerHolder&>(*this));
    (*(void**)this) = SummonPlacementEffect_vftable;
    (*(void**)&static_cast<SimpleAnimationGraphManagerHolder&>(*this)) = SummonPlacementEffect_vftable_SimpleAnimationGraphManagerHolder;
    (*(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*this)) = SummonPlacementEffect_vftable_BSTEventSink;
    // position is copied as raw 32-bit words, not as floats
    ((int*)&this->location)[0] = arLocation[0];
    ((int*)&this->location)[1] = arLocation[1];
    ((int*)&this->location)[2] = arLocation[2];
    this->artObject3D = nullptr;
    this->loadedDataSubBuffer.buffer.buffer = nullptr;
    this->cloneTask = nullptr;
    this->animationComplete = false;
    this->artObject = (BGSArtObject*)(((ActiveEffectReferenceEffectController*)arController)->GetHitEffectArt());
    return this;
}

// sub_1405e4760  name: SummonPlacementEffect::DtorBody  // src: GUESS (confidence: medium) (Resets vtables, releases two refcounted members, tail-calls base dtor; the named ~SummonPlacementEff)
void** SummonPlacementEffect::DtorBody() {
    SKD_FN(1405e4760);
    ((void**)this)[0] = SummonPlacementEffect_vftable;
    ((void**)this)[9] = SummonPlacementEffect_vftable_SimpleAnimationGraphManagerHolder;
    ((void**)this)[12] = SummonPlacementEffect_vftable_BSTEventSink;
    IAnimationGraphManagerHolder_ClearAnimationGraphManager((void**)this + 9);
    if (((void**)this)[16]) {
        // slot 0x80 holds artObject3D (NiPointer<NiAVObject>)
        NiNode* ctrlOwner = (NiNode*)*(void**)((char*)((void**)this)[16] + 0x30);  // src: GUESS (low)
        if (ctrlOwner) {
            if (TaskQueueInterface_ShouldUseTaskQueue()) {
                TaskQueueInterface_QueueNodeDetach(TaskQueueInterface_pInstance, (char*)((void**)this)[16]);
            } else {
                ctrlOwner->DetachChild2((NiAVObject*)(((void**)this)[16]));
            }
        }
        NiAVObject* artObject3D = (NiAVObject*)((void**)this)[16];  // src: GUESS (medium)
        if (artObject3D) {
            ((void**)this)[16] = 0;
            if (_InterlockedExchangeAdd((volatile long*)&artObject3D->_refCount, -1) == 1)
                ((NiRefObject*)artObject3D)->DeleteThis();
        }
    }
    if (((void**)this)[18])
        IOManager_TryCancelTask((long long*)pIOManager, (long long*)((void**)this)[18], 0);
    // slot 0x90 holds cloneTask (BSTSmartPointer<BGSArtObjectCloneTask>)
    BGSArtObjectCloneTask* cloneTask = (BGSArtObjectCloneTask*)((void**)this)[18];  // src: GUESS (medium)
    if (cloneTask) {
        ((void**)this)[18] = 0;
        if (_InterlockedExchangeAdd((volatile long*)&cloneTask->refCount, -1) == 1)
            ((PolymorphicObject*)cloneTask)->DeletingDtor(1);
    }
    BGSArtObjectCloneTask* cloneTaskRef = (BGSArtObjectCloneTask*)((void**)this)[18];  // src: GUESS (low)
    if (cloneTaskRef && _InterlockedExchangeAdd((volatile long*)&cloneTaskRef->refCount, -1) == 1)
        ((PolymorphicObject*)cloneTaskRef)->DeletingDtor(1);
    NiAVObject* artObject3DRef = (NiAVObject*)((void**)this)[16];  // src: GUESS (low)
    if (artObject3DRef && _InterlockedExchangeAdd((volatile long*)&artObject3DRef->_refCount, -1) == 1)
        ((NiRefObject*)artObject3DRef)->DeleteThis();
    ((void**)this)[12] = BSTEventSink_BSAnimationGraphEvent_vftable;
    SimpleAnimationGraphManagerHolder_dtor_56240((void**)this + 9);
    return (void**)this->ReferenceEffect::Destruct();
}

// sub_1405e48e0  name: SummonPlacementEffect::Init  // src: COMMONLIB (vtable slot 0x36: void Init() override)
// sub_1405e48e0: update cached float at +0x20 and flag at +0x40 from vfuncs of +0x30 obj; if +0x68 set, call helpers and return 1.
char SummonPlacementEffect::Init_1405e48e0() {
    SKD_FN(1405e48e0);
    ReferenceEffectController* controller = this->controller;
    if (controller) {
        float currentAge = controller->GetElapsedTime();  // src: GUESS (medium)
        ReferenceEffectController* controllerAgain = this->controller;  // src: GUESS (low)
        this->age = currentAge;
        this->finished = (unsigned char)controllerAgain->GetEffectPersists() == 0;
    }
    BGSArtObject* artObject = this->artObject;
    // No art object means there is nothing to start; report failure to the caller.
    if (!artObject)
        return 0;
    BGSArtObjectCloneTask_Create(&this->cloneTask, artObject);
    this->CheckArtReady();
    return 1;
}

// sub_1405e4950  name: SummonPlacementEffect::Update  // src: COMMONLIB (vtable slot 0x28: bool Update(float a_arg1) override)
// sub_1405e4950: conditional float accumulate on object with temp refcount release guard; returns flag byte.
unsigned int SummonPlacementEffect::Update_1405e4950(float deltaTime /* src: GUESS (high) */) {
    SKD_FN(1405e4950);
    unsigned char active = 1;  // src: GUESS (medium) (flag returned in al)
    if (this->CheckArtReady()) {
        this->age = deltaTime + this->age;
        TESObjectREFR* targetRef = 0;  // src: GUESS (low) (object resolved from target handle)
        BSPointerHandleManagerInterface_GetSmartPointer(&this->target, (char**)&targetRef);
        RefRelease guard = {(char*)targetRef};  // src: GUESS (medium) (releases targetRef on scope exit)
        Arg arg;  // src: GUESS (medium) (argument block passed to the animation graph call)
        arg.deltaTime = deltaTime;
        arg.unk08 = 0;
        arg.zeroVec = _mm_setzero_si128();
        arg.unk20 = 0;
        arg.flags40 = 0x1000000;
        arg.unk44 = 1;
        arg.flag46 = 1;
        IAnimationGraphManagerHolder_UpdateAnimationGraphManager_53fc0(&static_cast<SimpleAnimationGraphManagerHolder&>(*this), &arg);
        if (this->controller == nullptr ||
            (float)(this->lifetime + kFloat_2_copy2) < this->age)
            active = 0;
    }
    return (unsigned int)(unsigned char)(active);
}

// sub_1405e4a50  name: SummonPlacementEffect::SaveGame  // src: COMMONLIB (vtable slot 0x2d: void SaveGame(BGSSaveGameBuffer* a_buf) override)
// Save-state helper: runs stream calls, then serialises a2 under a vtable-tagged guard.
void SummonPlacementEffect::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1405e4a50);
    this->ReferenceEffect::SaveGame(buf);
    buf->WriteTag3((unsigned long long)this->artObject);
    buf->SaveDataEndian(&this->animationComplete, 1);
    buf->SaveDataEndian(&this->location, 0xC);
    if (buf) {
        Guard guard;  // src: GUESS (medium)
        guard.v[0] = AnimationStreamSaveGame_vftable;
        guard.v[1] = buf;
        unsigned sizeOffset = buf->StartVariableSizedValue();  // src: GUESS (low)
        uint32_t startPos = buf->bufferPosition;  // src: GUESS (medium)
        bool flag = ((pSaveLoadGame->globalFlags) >> 2) & 1;  // src: GUESS (low)
        // 0x48 is the SimpleAnimationGraphManagerHolder sub-object inside the effect.
        ::IAnimationGraphManagerHolder_SaveAnimationGraphManager((char*)&(*(void**)&static_cast<SimpleAnimationGraphManagerHolder&>(*this)), guard.v, flag);
        uint32_t written = buf->bufferPosition - startPos;  // src: GUESS (medium)
        buf->WriteVariableSizedInt(written, sizeOffset);
    }
}

// sub_1405e4b40  name: SummonPlacementEffect::LoadGame  // src: COMMONLIB (vtable slot 0x2e: void LoadGame(BGSLoadGameBuffer* a_buf) override)
// sub_1405e4b40: init a form-ref record from a2, resolve BGSArtObject cast, then vtable chain + cleanup via guard.
void SummonPlacementEffect::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(1405e4b40);
    long long formKey;  // src: GUESS (low)
    this->LoadGame_1405db910(buf);
    *(int*)&formKey = 0;
    buf->ReadTag3((int*)&formKey);
    TESForm* form = TESForm_GetFormByNumericID(*(unsigned*)&formKey);  // src: GUESS (medium)
    this->artObject = (BGSArtObject*)RTDynamicCast_a97da(form, 0, (void*)TESForm_TypeDescriptor, (void*)BGSArtObject_TypeDescriptor, 0);
    reinterpret_cast<Fn4>(BGSLoadGameBuffer_LoadDataEndian)((char*)buf, &this->animationComplete, 1, 1);
    reinterpret_cast<Fn4>(BGSLoadGameBuffer_LoadDataEndian)((char*)buf, &this->location, 12, 4);
    BGSLoadGameSubBuffer_LoadGame(&this->loadedDataSubBuffer, buf);
    ReferenceEffectController* controllerObj = this->controller;  // src: GUESS (medium)
    if (controllerObj) {
        Struct_1405e4b40_subObj* subObj = (Struct_1405e4b40_subObj*)controllerObj->GetHitEffectArt();  // src: GUESS (low)
        if (subObj) {
            char* subObjField = (char*)&subObj->model;  // src: GUESS (low)
            if ((*(void* (**)(void*))(*(char**)subObjField + 0x20))(subObjField)) {
                formKey = 0;
                Hold h = {&formKey};  // src: GUESS (low)
                char* nameStr = (char*)(*(void* (**)(void*))(*(char**)subObjField + 0x20))(subObjField);  // src: GUESS (low)
                unsigned int loadArgs[3] = {0, 3, 0x1010001};  // src: GUESS (high) model load options (retail rsp+0x38), third argument
                BSModelDB_Request(nameStr, &formKey, loadArgs, 1);
            }
        }
    }
}

// sub_1405e4c60  name: SummonPlacementEffect::FinishLoadGame  // src: COMMONLIB (vtable slot 0x2f: void FinishLoadGame(BGSLoadGameBuffer* a_buf) override)
// sub_1405e4c60: conditional form-buffer load/update on self+0x88, then clear slot and call manager.
void SummonPlacementEffect::FinishLoadGame(BGSLoadGameBuffer* buf) {
    SKD_FN(1405e4c60);
    ReferenceEffect_FinishLoadGame(this);
    void** subBufSlot = (void**)&this->loadedDataSubBuffer;  // src: GUESS (medium) slot at +0x88 (loadedDataSubBuffer)
    if ((*subBufSlot)) {
        char params[0x18];  // src: GUESS (medium) argument block for sub_140553160
        // ONE 0x50 BGSLoadFormBuffer (retail rsp0-0x58): the 0x28 head (ctor sub_140637820) and its +0x28 part
        // (sub_140637370, retail rsp0-0x30)
        struct {
            char head[0x28];
            char tail[0x28];
        } lb;  // src: GUESS (medium) load buffer pair
        char(&head)[0x28] = lb.head;  // src: GUESS (medium) first 0x28 part of lb
        char(&tail)[0x28] = lb.tail;  // src: GUESS (medium) second 0x28 part of lb
        BGSLoadGameBuffer_ctor(head);
        BGSLoadFormData_ctor(tail);
        *(void**)head = BGSLoadFormBuffer_vftable;
        BGSLoadGameSubBuffer_CreateLoadFormData(subBufSlot, (long long)&lb, nullptr);
        *(void**)params = AnimationStreamLoadGame_vftable;
        ((Struct_1405e4c60_params*)params)->loadBuffer = head;
        if (!IAnimationGraphManagerHolder_LoadAnimationGraphManager_53160((char**)&static_cast<SimpleAnimationGraphManagerHolder&>(*this), (char**)params)) {
            char* child = 0;  // src: GUESS (low) optional child object of the 3D node
            NiAVObject* obj3D = this->artObject3D;  // src: GUESS (medium) artObject3D node
            if (obj3D) {
                child = (char*)obj3D->controllers;
                if (child)
                    child = (char*)((NiObject*)child)->AsNiControllerManager();
                obj3D = this->artObject3D;
                obj3D->local.translate.x = this->location.x;
                obj3D->local.translate.y = this->location.y;
                obj3D->local.translate.z = this->location.z;
                if (child)
                    TESObjectREFR_LoadControllerManager(child, (char*)&lb, kFloat_Neg1);
            }
        }
        IAnimationStreamRead_dtor((void**)params);
        BGSLoadGameBuffer_dtor((void**)head);
    }
    Opaque_1405e4c60_loadedData* loadedData = (Opaque_1405e4c60_loadedData*)*subBufSlot;  // src: GUESS (medium) pointer previously held in the slot
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(loadedData, false);
    *subBufSlot = 0;
}

// sub_1405e4db0  name: SummonPlacementEffect::ProcessEvent  // src: COMMONLIB (vtable slot 0x1: BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override)
// sub_1405e4db0: lazy-init guarded dispatch on a2 callback; always returns 0
BSEventNotifyControl SummonPlacementEffect::ProcessEvent(const BSAnimationGraphEvent* event_ /* src: GUESS (medium) */, BSTEventSourceT<BSAnimationGraphEvent>* a_eventSource) {
    SKD_FN(1405e4db0);
    BSAnimationGraphEvent* event = (BSAnimationGraphEvent*)event_;  // EVID1 w10: the typed parameter, read as before
    Struct_1405e4db0_sink* sink /* src: GUESS (low) */ = (Struct_1405e4db0_sink*)(&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*this));
    // controller at owner+0x30: release it and clear the slot
    void* controller = *(void**)((char*)sink - 0x30);  // src: GUESS (high)
    if (controller)
        ((void (*)(void*, const BSAnimationGraphEvent*))(*(ReferenceEffectController_vtbl**)controller)->HandleEvent)(controller, event_);
    ModuleTlsBlock* threadBlock = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
    if (StatsMenu_InitSkills_guard > threadBlock->initThreadEpoch) {
        crt_Init_thread_header(&StatsMenu_InitSkills_guard);
        if (StatsMenu_InitSkills_guard == -1) {
            FixedStrings_ctor(g_FixedStrings);
            crt_atexit(AtExit_FixedStrings);
            crt_Init_thread_footer(&StatsMenu_InitSkills_guard);
        }
    }
    if (*((long long*)event) == g_strEndAnim) {
        *(void**)((char*)sink - 0x30) = 0;
        ((char*)sink)[0x38] = 1;  // owner+0x98: animationComplete
    }
    if (*(long long*)GetGlobal_f4ff0() == *((long long*)event) && BSFixedString_length((char* const*)((long long*)event + 2))) {
        void* eventData = (void*)((long long*)event)[2];  // src: GUESS (medium)
        {
            Buf buf;  // src: GUESS (medium)
            buf.v = -1;
            buf.b = 0;
            buf.c = 0;
            BufGuard guard = {&buf};  // src: GUESS (low)
            // sub_140ccb290 = BSAudioManager::GetSoundHandleByName
            BSAudioManager_GetSoundHandleByName((char*)BSAudioManager_GetSingleton_ca610(), (unsigned*)&buf, eventData, 0x10);
            // sub_140cc9bb0 = BSSoundHandle::SetObjectToFollow; owner+0x80: artObject3D
            BSSoundHandle_SetObjectToFollow((int*)&buf, sink->artObjectNode);
        }
    }
    return BSEventNotifyControl::kContinue;
}

// sub_1405e5080  name: SummonPlacementEffect::SetupAnimEventSinks  // src: COMMONLIB (vtable slot 0x8: bool SetupAnimEventSinks(const BSTSmartPointer<BShkbAnimationGraph>& a_animGraph) override)
// sub_1405e5080: if (*a2) { sub_1402fe580(*a2 + 0x68, a1 == 0x48 ? 0 : a1 + 0x18); return 1; } return 0;
char SummonPlacementEffect::SetupAnimEventSinks(long long* arspAnimGraph /* name src: FO4_PDB */) {
    SKD_FN(1405e5080);
    SimpleAnimationGraphManagerHolder* self /* src: GUESS (low) (base-subobject offset, 0x48 selects the primary base) */ = (SimpleAnimationGraphManagerHolder*)(void*)this;
    long long graphPtr = *arspAnimGraph;  // src: GUESS (medium) (graph object pointer loaded from the smart pointer)
    if (!graphPtr)
        return 0;
    long long subobjectArg = (long long)self + 0x18;  // src: GUESS (low) (adjusted subobject pointer)
    if (((long long)self) == 0x48)
        subobjectArg = 0;
    BSTEventSource_BSAnimationGraphEvent_AddEventSink((long long*)(graphPtr + 0x68), subobjectArg);
    return 1;
}

// sub_1405e5120  name: SummonPlacementEffect::SummonPlacementEffect  // src: FO4_PDB (order: between 1405e5080 and 1405e5250; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 106, here 128)
// sub_1405e5120: SummonPlacementEffect ctor (base ctor, member ctor at +0x48, vtable stores, zero-init tail fields)
SummonPlacementEffect* SummonPlacementEffect::Construct_1405e5120() {
    SKD_FN(1405e5120);
    try {
        this->Construct_1405dafd0();
        SimpleAnimationGraphManagerHolder_ctor((char*)&static_cast<SimpleAnimationGraphManagerHolder&>(*this));
        (*(void**)this) = SummonPlacementEffect_vftable;
        (*(void**)&static_cast<SimpleAnimationGraphManagerHolder&>(*this)) = SummonPlacementEffect_vftable_SimpleAnimationGraphManagerHolder;
        (*(void**)&static_cast<BSTEventSinkT<BSAnimationGraphEvent>&>(*this)) = SummonPlacementEffect_vftable_BSTEventSink;
        this->artObject = nullptr;
        *(long long*)&this->location.x = 0;  // location (NiPoint3) zeroed as two qwords
        *(int*)&this->location.z = 0;  // location.z
        this->artObject3D = nullptr;
        this->loadedDataSubBuffer.buffer.buffer = nullptr;  // loadedDataSubBuffer
        this->cloneTask = nullptr;
        this->animationComplete = false;
        return this;
    } catch (...) {
        throw;
    }
}

// sub_1405e5300  name: SummonPlacementEffect::`scalar deleting destructor'  // src: FO4_PDB (order: between 1405e5250 and 1405e5350; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 85, here 52)
// Scalar deleting dtor: base dtor, conditional sized free (0xA0 bytes), returns this.
SummonPlacementEffect* SummonPlacementEffect::DeletingDtor(unsigned int flags) {
    SKD_FN(1405e5300);
    this->DtorBody();
    if (flags & 1)
        operator_delete_sized(this, 0xa0);
    return this;
}
