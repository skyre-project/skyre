// name: Actor::StartBeingSummoned  // src: FO4_PDB (order: between 1406d85b0 and 1406d8710; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 248, here 306)
// sub_1406d85d0: conditional action-data lookup, handle release, and cleanup of two temporaries.
#include "types/NiRefObject.h"
#include "types/BGSKeyword.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct ActorMediator;
struct BGSActionData;
struct BGSKeyword;

namespace {
// Struct_1406d85d0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406d85d0_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1406d85d0_unk20) == 0x10, "Struct_1406d85d0_unk20 layout");
}

namespace {
// Struct_1406d85d0_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406d85d0_outRef {
    unsigned char _pad_0[0x20];
    Struct_1406d85d0_unk20* handleRefObject;      // 20  src: GUESS (medium)
    unsigned char refCount[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1406d85d0_outRef) == 0x30, "Struct_1406d85d0_outRef layout");
}
struct ActionInput;
struct Obj;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void ActionInput_dtor_f3900(ActionInput* self);  // 1401f3900
extern "C" void* ActionOutput_ctor(void* self);  // 14023fea0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" unsigned long long ActorMediator_DoAction(ActorMediator* self, void* ref, unsigned long long param_3, BGSActionData* param_4);  // 1406dfbc0
struct BSStringPool__Entry;
extern "C" void AIProcess_SetMiddleHigh_SummonedCreature(char* a, char* b);  // 140727280
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" ActionInput* ActionInput_ctor(ActionInput*, int, void*, BGSKeyword*, void*);  // 1401f3a20
extern "C" unsigned long long DAT_143230a38;
extern "C" char DAT_1418058f8[];
extern "C" char DAT_1418058c0[];

extern "C" void sub_1406d85d0(Actor* self /* src: GUESS (medium) */) {
    AIProcess* target = self->currentProcess;  // src: GUESS (low)
    if (target) {
        AIProcess_SetMiddleHigh_SummonedCreature((char*)target, (char*)1);
        BGSKeyword* form = (BGSKeyword*)BGSDefaultObjectManager_GetDefaultObject(0x5B);  // src: GUESS (low)
        // ONE 0x60 request object (retail: base v7 with ctor sub_1401f3a20, v8 = +0x28 (sub_14023fea0 inits to
        // +0x54), v9 = +0x30, v10 = +0x58; sub_14078db80 / sub_1406dfbc0 use it to +0x5c)
        struct {
            long long base[5];
            char s28[8];
            char s30[0x28];
            int f58;
            int pad;
        } req;
        static_assert(sizeof(req) == 0x60, "retail size");
        long long(&base)[5] = req.base;  // src: GUESS (low)
        char(&name)[8] = req.s28;  // src: GUESS (low)
        char(&payload)[0x28] = req.s30;  // src: GUESS (low)
        int& flag = req.f58;  // src: GUESS (low)
        struct alignas(8) v11_frame {  // frame_fix: retail frame object v11 (v11), class 20
            char frame;  // 00
            unsigned char _pad_1[0x7];
        } v11_ff;
        typedef char v11_ff_t;
        v11_ff_t& frame = v11_ff.frame;  // src: GUESS (low)
        Struct_1406d85d0_outRef* outRef;  // src: GUESS (low)
        ActionInput_ctor((ActionInput*)&req, 2, self, form, nullptr);
        ActionOutput_ctor(name);
        flag = 0;
        base[0] = (long long)TESActionData_vftable;
        if (!(unsigned char)((unsigned long long (*)(unsigned long long, long long*))ActorMediator_DoAction)(ActorMediator_pInstance, (long long*)&req)) {
            char* handle = (char*)self->currentProcess->GetCommandingActor((unsigned*)&frame);  // src: GUESS (low)
            outRef = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_676c0(handle, &outRef);
            Struct_1406d85d0_outRef* ref = outRef;  // src: GUESS (low)
            if (outRef)
                self->InitCommandedActor((Actor*)outRef, nullptr);
            if (ref) {
                long newCount = _InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) - 1;  // src: GUESS (medium)
                if ((newCount & 0x3FF) == 0)
                    ((NiRefObject*)&ref->handleRefObject)->DeleteThis();
            }
        }
        base[0] = (long long)BGSActionData_vftable;
        BSFixedString_Release(payload);
        BSFixedString_Release(name);
        ActionInput_dtor_f3900((ActionInput*)&req);
    }
}
