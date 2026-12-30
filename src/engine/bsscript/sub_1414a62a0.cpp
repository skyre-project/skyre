// name: BSScript::CompiledScriptLoader::ReadProperty  // src: LE_MAP (?ReadProperty@CompiledScriptLoader@BSScript@@IAE_NAAVBSFixedStringCI@@AAPAUProperty@UnlinkedTypes@2@@Z, matched by unique string "Property flags are invalid - must specify readab...")
// sub_1414a62a0 -- CompiledScriptLoader::ReadProperty(this = loader, FS* nameOut, Property** propOut)
// Reads {name idx, type idx, docstring idx (kept only when loader flags&3==3, else skipped and left empty), u32 userFlags
// (swapped), u8 flags}. flags: bit0 readable, bit1 writable (neither -> error), bit2 auto-var (then an auto-var name idx
// follows and there is no getter/setter); otherwise a getter Function (readable, accessor kind 1) and/or a setter Function
// (writable, accessor kind 2) are read via ReadFunction (sub_1414a6a50). The values are gathered in a stack Property body
// (ctor sub_1414a8050 inlined: mode 3, empty strings) which is heap-copied (0x40 B block, allocator pointer at -8) through
// the swap helper sub_1414db4f0; the stack body is torn down by sub_1414db3c0 + its string members.
#include "types/MemoryManager.h"
#include "types/SkyrimScript__Store.h"
#include "types/BSScript__UnlinkedTypes__Property.h"
#include "types/ScrapHeap.h"
#include "types/BSScript__CompiledScriptLoader.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414a62a0_getter: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414a62a0_getter {
    unsigned char _pad_0[0x14];
    unsigned int unk14;  // 14
};
static_assert(sizeof(Struct_1414a62a0_getter) == 0x18, "Struct_1414a62a0_getter layout");
}

namespace {
// Struct_1414a62a0_arpProperty: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414a62a0_arpProperty {
    void* prop;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1414a62a0_arpProperty) == 0x8, "Struct_1414a62a0_arpProperty layout");
}

extern "C" {
void BSFixedString_ctor_b1040(void* dst, void* src);
void BSFixedString_Release(void* fs);
void BSFixedString_assign_b11e0(void* dst, void* src);
void* InputEvent_QUserEvent_7eed0();
unsigned char BSScript_Internal_ReadableStringTable_ReadString(void* strtab, void* store, void* outName);
unsigned char CompiledScriptLoader_ReadStringIndex_aa930(void* strtab, void* store, void* outName);
unsigned char CompiledScriptLoader_SkipDocString(void* strtab, void* store);
unsigned char BSScript_CompiledScriptLoader_ReadFunctionData(void* loader, void* name, void* outFn);
void* BSScript_UnlinkedTypes_Property_ctor(void* mem);
void BSScript_UnlinkedTypes_Property_Swap(void* dst, void* src);
struct MemoryManager;
void BSScript_UnlinkedTypes_Property_Clear(void* prop);
ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);
void BSScript_ErrorLogger_PostError_99f20(void* logger, const char* scriptName, const char* msg, unsigned sev);
extern MemoryManager DAT_14369a810;
extern int DAT_14369ac98;
extern char str_141b26580[];
extern char str_141b265a8[];
extern char str_141b265d0[];
extern char str_141b26600[];
extern char str_141b26630[];
extern char str_141b26660[];
extern char str_141b266a8[];
}

namespace {
struct FS {  // BSFixedString handle, default = shared empty string
    void* h;
    FS() { BSFixedString_ctor_b1040(this, InputEvent_QUserEvent_7eed0()); }
    ~FS() { BSFixedString_Release(this); }
};
struct PropBody {  // stack image of UnlinkedTypes::Property (0x38)
    unsigned mode;
    FS typeName;
    Struct_1414a62a0_getter* getter;
    Struct_1414a62a0_getter* setter;
    FS autoVar;
    FS doc;
    unsigned userFlags;
    PropBody() : mode(3), getter(0), setter(0), userFlags(0) {}
    ~PropBody() { BSScript_UnlinkedTypes_Property_Clear(this); }
};
struct Store {
    void** vt;
    unsigned rc;
    unsigned char swap;
};
inline int StoreRead(void* s, unsigned n, void* dst) {
    return ((int (*)(void*, unsigned int, void*))(*(const SkyrimScript__Store_vtbl**)s)->Read)(s, n, dst);  // class: GUESS (confidence: low) (read, not recorded)
}
inline const char** StoreName(void* s) {
    return ((const char** (*)(void*))(*(const SkyrimScript__Store_vtbl**)s)->StoreName)(s);  // class: GUESS (confidence: low) (read, not recorded)
}
}

extern "C" unsigned char sub_1414a62a0(BSScript__CompiledScriptLoader* self, void* arsName /* name src: FO4_PDB */, Struct_1414a62a0_arpProperty* arpProperty /* name src: FO4_PDB */) {
    PropBody prop;  // src: GUESS (medium) (Property body being gathered)
    BSScript__UnlinkedTypes__Property* propCopy = 0;  // src: GUESS (medium) (heap copy of the property)
    unsigned char ok = 1;  // src: GUESS (low) (success flag)
    const char* msg;  // src: GUESS (medium) (error text for the log)
    unsigned char fl;  // src: GUESS (medium) (flags byte)
    unsigned char readable;  // src: GUESS (high) (flags bit0)
    unsigned char writable;  // src: GUESS (high) (flags bit1)

    if (!BSScript_Internal_ReadableStringTable_ReadString(&self->readableStringTable, self->scriptStore, arsName)) {
        msg = str_ErrorReadingPropertyNameFromStore;
        goto LOG;
    }
    if (!BSScript_Internal_ReadableStringTable_ReadString(&self->readableStringTable, self->scriptStore, &prop.typeName)) {
        msg = str_ErrorReadingPropertyTypeFromStore;
        goto LOG;
    }
    {
        unsigned char r;  // src: GUESS (low) (read result)
        if ((self->loadDebugInfo & 3) == 3) {
            r = CompiledScriptLoader_ReadStringIndex_aa930(&self->readableStringTable, self->scriptStore, &prop.doc);
        } else {
            r = CompiledScriptLoader_SkipDocString(&self->readableStringTable, self->scriptStore);
            BSFixedString_assign_b11e0(&prop.doc, InputEvent_QUserEvent_7eed0());
        }
        if (!r) {
            msg = str_ErrorReadingPropertyDocstringFromStore;
            goto LOG;
        }
    }
    {
        SkyrimScript__Store* s = self->scriptStore;  // src: GUESS (medium) (script store reader)
        unsigned raw;  // src: GUESS (medium) (raw userFlags value)
        if (!StoreRead(s, 4, &raw)) {
            prop.userFlags = raw;
            if (s->swapBytes) prop.userFlags = _byteswap_ulong(prop.userFlags);
        } else {
            msg = str_ErrorReadingPropertyUserFlagsFromStore;
            goto LOG;
        }
    }
    if (StoreRead(self->scriptStore, 1, &fl)) {
        msg = str_ErrorReadingPropertyFlagsFromStore;
        goto LOG;
    }
    readable = fl & 1;
    writable = fl & 2;
    if (readable) {
        prop.mode = writable ? 3 : 1;
    } else {
        if (!writable) {
            msg = str_PropertyFlagsAreInvalidMustSpecifyReadable;
            goto LOG;
        }
        prop.mode = 2;
    }
    if (fl & 4) {
        if (!BSScript_Internal_ReadableStringTable_ReadString(&self->readableStringTable, self->scriptStore, &prop.autoVar)) {
            msg = str_ErrorReadingPropertyAutoVarNameFromStore;
            goto LOG;
        }
    } else {
        if (readable) {
            if (BSScript_CompiledScriptLoader_ReadFunctionData(self, arsName, &prop.getter) && prop.getter) {
                ok = 1;
                prop.getter->unk14 = 1;
            } else {
                ok = 0;
            }
        }
        if (writable) {
            if (!BSScript_CompiledScriptLoader_ReadFunctionData(self, arsName, &prop.setter) || !prop.setter) goto FAIL;
            ok = 1;
            prop.setter->unk14 = 2;
        } else if (!ok) {
            goto FAIL;
        }
    }
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    {
        ScrapHeap* mm = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (high) (MemoryManager::GetThreadScrapHeap returns ScrapHeap*)
        void** blk = (void**)mm->Allocate(0x40, 8);  // src: GUESS (medium) (0x40 B block, back-pointer at -8)
        if (blk) *blk++ = mm;
        if (blk) propCopy = (BSScript__UnlinkedTypes__Property*)BSScript_UnlinkedTypes_Property_ctor(blk);
    }
    arpProperty->prop = propCopy;
    BSScript_UnlinkedTypes_Property_Swap(propCopy, &prop);
    return ok;
LOG:
    BSScript_ErrorLogger_PostError_99f20(self->errorHandler, *StoreName(self->scriptStore), msg, 3);
FAIL:
    ok = 0;
    arpProperty->prop = 0;
    return ok;
}
