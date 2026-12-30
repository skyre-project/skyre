// name: `anonymous namespace'::ConstructUnloadedRef  // src: LE_MAP (?ConstructUnloadedRef@?A0xfd84430c@@YAXABUUnloadedRefData@@AAV?$NiPointer@VTESObjectREFR@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140205ff0 -- (key = {formId, wsFormId, packed grid xy}, *holder): drops the ref-counted holder's current
// object, then scans the plugin file list of form sub_1401e5860(key[1]) (last to first) for the first file whose
// record matches (type 0x3c: sub_1402c3b80/1401cd860/1401ccd50 -> DAT_1421a3670; type 0x47: world-space grid
// sub_14030cb50 -> DAT_1421a3678), both checked with sub_1402c4d10(rec, key[0]). With the thread's no-create
// flag (TLS +0x5d8) and flag bit 0 of TLS +0x670 held, loads the record (sub_1401c1050) and stores the
// resulting form sub_1401e5860(key[0])->vfunc 0x160() into *holder (refcount at +0x28, release via the +0x20
// sub-object's vfunc 1); then, for a form (type 0x3e) with flag bit 11, notifies sub_14077a940 and frees +0xf8.
#include "types/Actor.h"
#include "types/BSHandleRefObject.h"
#include "types/TESForm.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stdint.h>
#include "types/TESObjectREFR.h"
#include "types/ProcessLists.h"
#include "types/TESObjectCELL.h"
#include "global_names.h"  // global names

namespace {
// Struct_140205ff0_nv: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140205ff0_nv {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
};
static_assert(sizeof(Struct_140205ff0_nv) == 0x2C, "Struct_140205ff0_nv layout");
}

namespace {
// Struct_140205ff0_arr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140205ff0_arr {
    unsigned char _pad_0[0x8];
    int fileCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140205ff0_arr) == 0xC, "Struct_140205ff0_arr layout");
}

namespace {
// Struct_140205ff0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140205ff0_unk00 {
    unsigned char _pad_0[0x98];
    unsigned char unk98[0x8];  // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140205ff0_unk00) == 0xA0, "Struct_140205ff0_unk00 layout");
}

namespace {
struct Struct_140205ff0_cur;
}

namespace {
// Struct_140205ff0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140205ff0_cur {
    Struct_140205ff0_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140205ff0_cur) == 0x8, "Struct_140205ff0_cur layout");
}

namespace {
// Struct_140205ff0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140205ff0_holder {
    Struct_140205ff0_cur* reference;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140205ff0_holder) == 0x8, "Struct_140205ff0_holder layout");
}

typedef uint32_t u32;
typedef uint64_t u64;

extern "C" char TESDataHandler_ConstructObject(long long self, TESFile* file, char onlyGameForms, long long* form, char allowsNoCell);  // 1401c1050
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" unsigned long long TESObjectCELL_GetTempDataOffset(TESForm* self, TESFile* p2);  // 1402c3b80
extern "C" char TESWorldSpace_FindCellInFile(char* ws, TESFile* file, int x, int y);  // 14030cb50
extern "C" int Actor_GetCurrentProcessType(Actor* actor);  // 140675520
extern "C" void AIProcess_dtor(long long* p);  // 1406f00a0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

extern "C" char* DAT_1421a3670;
extern "C" char* DAT_1421a3678;
extern "C" long long DAT_14219ded8;
extern "C" ProcessLists* DAT_14219e570;

extern "C" __declspec(thread) unsigned tls_threadSpecificFlags;
extern "C" __declspec(thread) char tls_saveLoad;

namespace {
typedef void (*VFn)(void*);
inline void releaseSub(TESObjectREFR* obj) {
    // obj+0x20 is an embedded ref-counted sub-object whose count lives at +8 (obj+0x28)
    volatile long* rc = (volatile long*)&obj->_refCount;
    if ((_InterlockedDecrement(rc) & 0x3ff) == 0)
        ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)(&static_cast<BSHandleRefObject&>(*obj)))->DeleteThis)(&static_cast<BSHandleRefObject&>(*obj));  // class: GUESS (confidence: medium) (read, not recorded)
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140205ff0(u32* key /* src: GUESS (medium) */, Struct_140205ff0_holder* holder /* src: GUESS (medium) */) {
    Struct_140205ff0_cur* old = holder->reference;
    if (old) {
        holder->reference = 0;
        releaseSub((TESObjectREFR*)old);
    }
    pLastLoadedCell = 0;
    TESFile* file = 0;
    pLastLoadedWorld = 0;
    TESForm* form = TESForm_GetFormByNumericID(key[1]);
    if (form) {
        Struct_140205ff0_arr* arr = (Struct_140205ff0_arr*)*(char**)&form->sourceFiles.array;
        int n = arr ? arr->fileCount : 0;
        for (int i = n - 1; i >= 0; --i) {
            if (file)
                break;
            TESFile* cand = TESForm_GetFile(form, i)->GetThreadSafeFile(0x4000);
            unsigned char type = form->formType;
            if (type == 0x3c) {
                unsigned off = TESObjectCELL_GetTempDataOffset(form, cand);
                char ok = off ? cand->Seek(off) : cand->FindForm(form);
                if (!ok || !TESObjectCELL::FindReferenceInFile(cand, key[0]))
                    continue;
                pLastLoadedCell = (char*)form;
            } else {
                if (type != 0x47 || !TESWorldSpace_FindCellInFile((char*)form, cand, (short)(key[2] >> 16), (short)key[2]) ||
                    !TESObjectCELL::FindReferenceInFile(cand, key[0]))
                    continue;
                pLastLoadedWorld = (char*)form;
            }
            file = cand;
        }
    }
    tls_threadSpecificFlags |= 1u;
    tls_saveLoad = 1;
    if (file) {
        if (TESDataHandler_ConstructObject(g_pTESDataHandler, file, 0, 0, 1)) {
            TESForm* reloadedForm = TESForm_GetFormByNumericID(key[0]);
            TESObjectREFR* nv = (TESObjectREFR*)(reloadedForm ? (char*)reloadedForm->AsReference2() : 0);
            char* cur = (char*)holder->reference;
            if (cur != (char*)nv) {
                if (nv)
                    _InterlockedIncrement((volatile long*)&*(int*)&nv->_refCount);
                *(void**)&holder->reference = nv;
                if (cur)
                    releaseSub((TESObjectREFR*)cur);
            }
        }
    }
    Struct_140205ff0_cur* held = holder->reference;
    if (held) {
        ((TESForm*)held)->InitItemImpl();
        TESForm* rf = (TESForm*)holder->reference;
        Actor* form2 = 0;
        if (rf->formType == 0x3e)
            form2 = (Actor*)rf;
        if (form2 && (((u32)form2->formFlags >> 11) & 1)) {
            ProcessLists* s = ProcessLists_pInstance;
            int idx = Actor_GetCurrentProcessType(form2);
            unsigned tmp[4];
            unsigned* fkey = ((Actor*)form2)->GetActorHandle(tmp);  // src: GUESS (low)
            s->RemoveReference(fkey, idx);  // src: GUESS (low)
            long long* blk = (long long*)form2->currentProcess;
            if (blk) {
                AIProcess_dtor(blk);
                operator_delete_sized(blk, 0x140);
            }
            form2->currentProcess = 0;
        }
    }
    tls_threadSpecificFlags &= ~1u;
    pLastLoadedCell = 0;
    pLastLoadedWorld = 0;
    tls_saveLoad = 0;
    return 0;
}
