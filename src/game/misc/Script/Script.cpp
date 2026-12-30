// Script: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Script.h
#include "module_tls.h"
#include "types/Struct_140342c80.h"
#include "types/ScriptVariableEntry.h"
#include "types/MemoryManager.h"
#include "types/TESForm.h"
#include "types/Script.h"
#include <intrin.h>
#include <windows.h>
#include "types/ScriptCompiler.h"
#include "types/TESObjectREFR.h"
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140344ca0_sourceFiles_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140344ca0_sourceFiles_el {
    int paramType;                          // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];          // 04
};
}

namespace {
// Struct_140344ca0_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140344ca0_data {
    unsigned char _pad_0[0x1];
    unsigned char refIndex;  // 01  src: GUESS (medium)
};
}

namespace {
// Struct_140342c80_apCompileData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140342c80_apCompileData {
    unsigned char _pad_0[0x50];
    unsigned char variables[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char refObjects[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140342c80_apCompileData) == 0x68, "Struct_140342c80_apCompileData layout");
}
struct Opaque_140342ac0_v3;

// Opaque_140344ca0_f3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140344ca0_f3;

namespace {
// Struct_140343d00_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140343d00_tlsBlock {
    unsigned char _pad_0[0x600];
    char systemOutput;  // 600  // src: LE_MAP (Script::m_bSystemOutput)
    unsigned char _pad_601[0x167];
    unsigned int memContext;  // 768  // src: LE_MAP (etMemContextS)
    unsigned char _pad_76C[0x4];
};
static_assert(sizeof(Struct_140343d00_tlsBlock) == 0x770, "Struct_140343d00_tlsBlock layout");
}

// Opaque_140342ac0_v2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140342ac0_v2;
extern "C" __declspec(thread) char tls_systemOutput;
extern "C" char DAT_14183ad68[];
extern "C" unsigned int DAT_14369a278;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __int64 Script_ClearRefObjects(Script* self);  // 140346560
extern "C" void BSSimpleList_ScriptVariable_dtor(void* self);  // 140346880
extern "C" void ClearNodeChain(void* self);  // 140346800
struct Node;
extern "C" unsigned long long Script_NeedsUpdate(Script* self, char* other);  // 140342d90
extern "C" void Script_CopyVariableList(Node* src, Node* dst, void* ctx);  // 1403444c0
extern "C" void Script_CopyRecordList(Node* src, Node* dst, void* ctx);  // 140344620
extern "C" char DAT_141b58020[];
extern "C" char ScriptCompiler_CompilePartialScript(ScriptCompiler* a, void* b, void* c, unsigned d, char e);  // 140347930
extern "C" char Script_Run(Script* self, TESForm* form, long long a3, long long a4, char a5);  // 140343960
namespace {
// Restores the saved TLS word when the scope exits, including early returns.
struct TlsWordGuard {
    char* tls;
    unsigned old;
    ~TlsWordGuard() { ((ModuleTls*)tls)->memContext = old; }
};
}
extern "C" {
extern char DAT_142095dd5[];
extern char desc_1420db9f8[];
extern char desc_1420dba18[];
extern char desc_1420dba60[];
extern char desc_1420dc078[];

bool TESContainer_ContainerCanHoldType(char type);
bool Script_GetValue(double* out, char* data, unsigned* off, long long a4, long long a5, char* script, long long ctx, char flag);
void* RTDynamicCast_a97da(void* ptr, long offset, void* fromType, void* toType, int isReference);
}
namespace {
}
#define HASOUT (((script->formFlags >> 3) & 1) != 0)
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140342a40  name: Script::Script  // src: EXE (RTTI Script; constructor stores vtbl_14183ad68)
// Script::Script(this): base ctor call, vtable store, member zeroing, TLS byte clear, flag 0x13.
long long Script::Construct() {
    SKD_FN(140342a40);
    Script* self = this;  // src: GUESS (high) byte-offset view of the Script object
    this->TESForm::Construct();  // TESForm base constructor
    unsigned int idx = g_tls_index;  // src: GUESS (low) global read kept, value unused
    *(void**)self = Script_vftable;  // vtable store (Script_vtbl)
    self->refObjects.item = 0;
    self->refObjects.next = 0;
    self->variables.item = 0;
    self->variables.next = 0;
    *(long long*)&self->header.variableCount = 0;
    *(long long*)&self->header.dataSize = 0;
    *(unsigned int*)&self->header.isQuestScript = 0;
    self->data = 0;
    self->text = 0;
    tls_systemOutput = 0;
    self->parentQuest = 0;
    *(long long*)&self->profilerTimer = 0;
    *(unsigned int*)&self->questScriptGetSecondsBuffer = 0;
    self->formType = 0x13;  // formType
    return ((long long)this);
}

// sub_140342ac0  name: Script::~Script  // src: LE_MAP (??1Script@@UAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.1, 3.3 above the next one)
// sub_140342ac0: Script dtor body (vtable reset, MM frees of +0x38/+0x40, member teardown, base dtor tail call)
void Script::Destruct() {
    SKD_FN(140342ac0);
    *((void**)this) = Script_vftable;
    Opaque_140342ac0_v2* dataBuffer = (Opaque_140342ac0_v2*)this->data;  // src: GUESS (confidence: medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(dataBuffer, false);
    Opaque_140342ac0_v3* textBuffer = (Opaque_140342ac0_v3*)(this->text);  // src: GUESS (confidence: medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(textBuffer, false);
    this->ClearVariables();
    Script_ClearRefObjects(this);
    BSSimpleList_ScriptVariable_dtor(&this->variables);
    ClearNodeChain(&this->refObjects);
    this->TESForm::Destruct();
}

// sub_140342be0  name: Script::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_140342be0: two MM-guarded sub_140cde6a0 releases on a1+0x40/a1+0x38, then sub_140346630 and tail sub_140346560.
void Script::ClearData() {
    SKD_FN(140342be0);
    // Release data, then text, each under the MM guard; then run the base cleanup.
    // The guard flag DAT_14369ac98 is one-time initialised when it is not 2.
    Opaque_140342ac0_v2* data = (Opaque_140342ac0_v2*)this->data;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(data, false);
    void* text = this->text;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(text, false);
    this->ClearVariables();
    return (void)(Script_ClearRefObjects(this));
}

// sub_140342c80  name: Script::Init  // src: FO4_PDB (Script::Init, obj order: same position between paired neighbours, sim 0.87)
// sub_140342c80: vtable-driven name/field copy from a source record into self (returns status).
unsigned long long Script::Init(Struct_140342c80* apCompileData /* name src: FO4_PDB */) {
    SKD_FN(140342c80);
    this->InitItemImpl();
    u64 nameLen;  // src: GUESS (medium)
    unsigned short nameLenField = apCompileData->unk18;  // src: GUESS (medium)
    if (nameLenField == 0xFFFF) {
        // 0xFFFF sentinel: length is not stored, so measure the string instead
        nameLen = 0xFFFFFFFFFFFFFFFFull;
        char* nameStr = (char*)apCompileData->scriptName;  // src: GUESS (medium)
        do ++nameLen;
        while (nameStr[nameLen]);
    } else {
        nameLen = nameLenField;
    }
    if ((unsigned int)nameLen) {
        unsigned long long status = Script_NeedsUpdate(this, (char*)apCompileData);  // src: GUESS (medium)
        if ((unsigned char)status) {
            const char* editorId = str_Empty_19;  // src: GUESS (medium)
            if (apCompileData->scriptName) editorId = (const char*)apCompileData->scriptName;
            this->SetFormEditorID(editorId);
            _mm_storeu_si128((__m128i*)&this->header, _mm_loadu_si128((__m128i*)&apCompileData->unk3C));
            *(unsigned int*)&this->header.isQuestScript = apCompileData->unk4C;
            this->SetCompileData(this->header.dataSize, apCompileData->output);  // src: GUESS (low)
            Script_ClearRefObjects(this);  // src: GUESS (low)
            this->ClearVariables();  // src: GUESS (low)
            if (this->header.dataSize) {
                Script_CopyVariableList((Node*)((Struct_140342c80_apCompileData*)apCompileData)->refObjects, (Node*)&this->refObjects, this);  // src: GUESS (low)
                Script_CopyRecordList((Node*)((Struct_140342c80_apCompileData*)apCompileData)->variables, (Node*)&this->variables, this);  // src: GUESS (low)
            }
            ((unsigned long long (*)(void*, bool))(*(const Script_vtbl**)this)->SetDelete)(this, false);
            return ((unsigned long long (*)(void*, bool))(*(const Script_vtbl**)this)->SetAltered)(this, true);
        }
        return status;  // src: GUESS (low)
    }
    return ((unsigned long long (*)(void*, bool))(*(const Script_vtbl**)this)->SetDelete)(this, true);
}

// sub_140343d00  name: Script::CompileAndRun  // src: FO4_PDB (?CompileAndRun@Script@@QEAA_NPEAVScriptCompiler@@W4COMPILER_NAME@@PEAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: high: second source: both programs; CommonLib: Script::CompileAndRun_Impl)
// sub_140343d00: TLS-tagged dispatch: sets TLS+0x768=0x14, calls 0x140347930, conditionally 0x140343960, restores TLS+0x768.
int Script::CompileAndRun(ScriptCompiler* ctx /* src: GUESS (low) */, unsigned mode /* src: GUESS (low) */, TESForm* targetRef /* src: GUESS (low) */) {
    SKD_FN(140343d00);
    unsigned tlsSlot = (g_tls_index);  // thread-local slot index (src: GUESS (low))
    Struct_140343d00_tlsBlock* tlsBlock = (Struct_140343d00_tlsBlock*)((char**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (low)
    char ok;  // src: GUESS (medium)
    {
        TlsWordGuard g;
        g.tls = (char*)tlsBlock;
        g.old = tlsBlock->memContext;
        tlsBlock->memContext = 0x14;
        ok = ScriptCompiler_CompilePartialScript(ctx, this, targetRef, mode, 0);  // src: GUESS (low)
        if (ok && this->header.dataSize) {
            if (mode == 1)
                tlsBlock->systemOutput = 1;
            ok = Script_Run(this, targetRef, 0, 0, 1);  // src: GUESS (low)
            tlsBlock->systemOutput = 0;
        }
    }
    return ok;  // src: GUESS (low)
}

// sub_140344ca0  name: Script::ParseParameters  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140344ca0 -- console/script variadic argument extractor.
bool Script::ParseParameters(char* data, unsigned* off, TESObjectREFR* primaryRef /* src: GUESS (low) */, TESObjectREFR* secondaryRef /* src: GUESS (low) */, Script* script, char* ctx, ...) {
    SKD_FN(140344ca0);
    va_list ap;
    va_start(ap, ctx);
    if (!this) return false;
    short count = *(short*)(data + *off);
    *off += 2;
    for (short i = 0; i < count; ++i) {
        int type = ((Struct_140344ca0_sourceFiles_el*)(&this->sourceFiles))[(long long)i].paramType;
        if (g_Script_ParseParameters_data[(long long)type * 8] != 0) {
            unsigned o = *off;
            char c = data[o];
            *off = o + 1;
            if (c != 'r') return false;
            short idx = *(short*)&((Struct_140344ca0_data*)((char*)data + o))->refIndex;
            *off = o + 3;
            ScriptVariableEntry* ref = script->GetVariable((unsigned)(int)idx, (ScriptLocals*)ctx);
            if (!HASOUT || !ref) return false;
            TESForm* form = (TESForm*)ref->data;
            if (!form) return false;
            switch (type) {
            case 3: {
                if (!TESContainer_ContainerCanHoldType(form->formType)) return false;
                void** dst = va_arg(ap, void**);
                *dst = 0;
                void* objectPtr = ref->data;
                if (!objectPtr) return false;
                void* v;
                if (((bool (*)(void*))(*(const TESForm_vtbl**)objectPtr)->IsObject)(objectPtr)) {
                    v = ref->data;
                    *dst = v;
                } else {
                    v = *dst;
                }
                if (!v) return false;
                break;
            }
            case 4:
            case 0x18:
            case 0x1a: {
                if ((unsigned char)((char)form->formType - 0x3d) > 9u) return false;
                void** dst = va_arg(ap, void**);
                *dst = 0;
                char* objectPtr = (char*)ref->data;
                if (!objectPtr || (unsigned char)(objectPtr[0x1a] - 0x3d) > 9u) return false;
                *dst = objectPtr;
                break;
            }
            case 6:
                if ((char)form->formType != 0x3e) return false;
                *va_arg(ap, void**) = form;
                break;
            case 7: {
                void** dst = va_arg(ap, void**);
                void* r = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dba18, 0);
                *dst = r;
                if (!r) return false;
                break;
            }
            case 9:
                if ((char)form->formType != 0x3c) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0xb: {
                void** dst = va_arg(ap, void**);
                void* r = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dba60, 0);
                *dst = r;
                if (!r) return false;
                break;
            }
            case 0xc:
                if ((char)form->formType != 0x0f) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0xd:
                if ((char)form->formType != 0x4b) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0xe:
                if ((char)form->formType != 0x4d) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0xf:
                if ((char)form->formType != 0x0e) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x10:
                if ((char)form->formType != 0x0a) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x11:
                if ((char)form->formType != 0x0b) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x13:
                if ((char)form->formType != 0x09) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x14: {
                char t = form->formType;
                if (t != 0x28 && t != 0x5b) return false;
                *va_arg(ap, void**) = form;
                break;
            }
            case 0x15: {
                void** dst = va_arg(ap, void**);
                *dst = 0;
                void* objectPtr = ref->data;
                if (!objectPtr || !((bool (*)(void*))(*(const TESForm_vtbl**)objectPtr)->IsObject)(objectPtr)) {
                    if (!*dst) return false;
                    break;
                }
                Opaque_140344ca0_f3* objectRef = (Opaque_140344ca0_f3*)ref->data;
                *dst = objectRef;
                if (!objectRef) return false;
                break;
            }
            case 0x19: {
                void** dst = va_arg(ap, void**);
                void* r = 0;
                *dst = 0;
                char* objectPtr = (char*)ref->data;
                if (objectPtr && objectPtr[0x1a] == 0x2b) {
                    r = objectPtr;
                    *dst = objectPtr;
                }
                if (!r) return false;
                break;
            }
            case 0x1b: {
                char t = form->formType;
                if (t != 0x47 && t != 0x5b) return false;
                *va_arg(ap, void**) = form;
                break;
            }
            case 0x1d:
                if ((char)form->formType != 0x4f) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x1e:
                if ((char)form->formType != 0x50) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x1f: {
                void** dst = va_arg(ap, void**);
                void* r = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420dc078, 0);
                *dst = r;
                if (!r) return false;
                break;
            }
            case 0x21:
                if ((char)form->formType != 0x36) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x22:
                if ((char)form->formType != 0x2b) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x23: {
                void** dst = va_arg(ap, void**);
                void* r = 0;
                *dst = 0;
                char* objectPtr = (char*)ref->data;
                if (objectPtr && (objectPtr[0x1a] == 0x0b || objectPtr[0x1a] == 0x2b)) {
                    r = objectPtr;
                    *dst = objectPtr;
                }
                if (!r) return false;
                break;
            }
            case 0x24:
                if ((char)form->formType != 0x55) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x25:
                if ((char)form->formType != 0x5b) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x26:
                if ((char)form->formType != 0x08) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x27:
                if ((char)form->formType != 0x5c) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x28:
                if ((char)form->formType != 0x30) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x2a:
                if ((char)form->formType != 0x5a) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x2b:
                if ((char)form->formType != 0x59) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x31: {
                char t = form->formType;
                if (t != 0x62 && t != 0x5b) return false;
                *va_arg(ap, void**) = form;
                break;
            }
            case 0x32:
                if ((char)form->formType != 0x67) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x34:
                if ((char)form->formType != 0x69) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x35: {
                if (!TESContainer_ContainerCanHoldType(form->formType) && ((TESForm*)ref->data)->formType != 0x5b)
                    return false;
                void* objectPtr = ref->data;
                *va_arg(ap, void**) = objectPtr;
                if (!objectPtr) return false;
                break;
            }
            case 0x38: {
                void** dst = va_arg(ap, void**);
                *dst = 0;
                char* objectPtr = (char*)ref->data;
                if (objectPtr && (((bool (*)(void*))(*(const TESForm_vtbl**)objectPtr)->IsObject)(objectPtr) || ((TESForm*)ref->data)->formType == 0x5b))  // class: RECORDED (receiver seen in the original game)
                    *dst = ref->data;
                if (!*dst) return false;
                break;
            }
            case 0x39:
                if ((char)form->formType != 0x6d) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x3b:
                if ((char)form->formType != 0x04) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x3c:
                if ((char)form->formType != 0x05) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x3d:
                if ((char)form->formType != 0x68) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x3e:
            case 0x51: {
                if (((void* (*)(void*))(*(const TESForm_vtbl**)form)->AsReference2)(form) != 0) return false;  // class: GUESS (confidence: medium) (read, not recorded)
                void* objectPtr = ref->data;
                *va_arg(ap, void**) = objectPtr;
                if (!objectPtr) return false;
                break;
            }
            case 0x40:
                if ((char)form->formType != 0x77) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x41:
                if ((char)form->formType != 0x76) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x43:
                if ((char)form->formType != 0x7a) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x45:
                if ((char)form->formType != 0x7b) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x4d:
                if ((char)form->formType != 0x39) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x4f:
                if ((char)form->formType != (char)0x82) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x52:
                if ((char)form->formType != 0x3a) return false;
                *va_arg(ap, void**) = form;
                break;
            case 0x53:
                if ((char)form->formType != 0x06) return false;
                *va_arg(ap, void**) = form;
                break;
            default:
                return false;
            }
        } else {
            switch (type) {
            case 0: {
                short len = *(short*)(data + *off);
                unsigned o = *off + 2;
                *off = o;
                if (HASOUT) {
                    char* dst = va_arg(ap, char*);
                    memcpy(dst, data + o, len);
                    dst[len] = 0;
                    o = *off;
                }
                *off = len + o;
                break;
            }
            case 1:
            case 0x17: {
                double d = 0.0;
                if (!Script_GetValue(&d, data, off, (long long)primaryRef, (long long)secondaryRef, (char*)script, (long long)ctx, 1)) return false;
                if (HASOUT) *va_arg(ap, int*) = d;
                break;
            }
            case 2: {
                double d = 0.0;
                if (!Script_GetValue(&d, data, off, (long long)primaryRef, (long long)secondaryRef, (char*)script, (long long)ctx, 1)) return false;
                if (HASOUT) *va_arg(ap, float*) = d;
                break;
            }
            case 5:
            case 0x0a:
            case 0x12:
            case 0x1c:
            case 0x36:
            case 0x37:
            case 0x3a:
            case 0x3f:
            case 0x42:
            case 0x44:
            case 0x46:
            case 0x50: {
                short s = *(short*)(data + *off);
                *off += 2;
                if (HASOUT) *va_arg(ap, int*) = s;
                break;
            }
            case 8:
                if (HASOUT) *va_arg(ap, char*) = data[*off];
                *off += 1;
                break;
            case 0x20: {
                short s = *(short*)(data + *off);
                *off += 2;
                if (HASOUT) *va_arg(ap, char*) = s;
                break;
            }
            case 0x29: {
                int f = *(int*)(data + *off);
                *off += 4;
                if (HASOUT) *va_arg(ap, int*) = f;
                break;
            }
            case 0x49: {
                unsigned short u = *(unsigned short*)(data + *off);
                *off += 2;
                if (HASOUT) *va_arg(ap, unsigned*) = u;
                break;
            }
            case 0x4a: {
                unsigned short u = *(unsigned short*)(data + *off);
                *off += 2;
                if (HASOUT) *va_arg(ap, unsigned*) = (unsigned)u << 16;
                break;
            }
            default:
                return false;
            }
        }
    }
    return true;
}

// sub_140346a60  name: Script::~Script  // src: COMMONLIB (vtable slot 0x0: ~Script() override)
// sub_140346a60: scalar deleting destructor thunk (base dtor, optional free of 0x80-byte object, return this)
Script* Script::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140346a60);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x80u);
    return this;
}
