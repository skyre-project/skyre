// ModManager__ReportMod_CategoryCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ModManager__ReportMod_CategoryCallback.h
#include "types/ModManager__ReportMod_CategoryCallback.h"
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418eec28[];
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct GFxVal;
extern "C" void ModManagerMenu_ReportObject(void* a1, unsigned int a2);

// sub_1405b7e70  name: ModManager::ReportMod_CategoryCallback::`scalar deleting destructor'  // src: FO4_PDB (ModManager::ReportMod_CategoryCallback::`scalar deleting destructor', vtable sim 0.70)
// sub_1405b7e70: cloned from sub_1405b7b80 (same instruction shape; address references re-pointed by shapeclone.py)
// IMessageBoxCallback scalar deleting-dtor body: release owned member, reset vptr, optional delete(this,0x28).
ModManager__ReportMod_CategoryCallback* ModManager__ReportMod_CategoryCallback::Destruct_1405b7e70(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1405b7e70);
    try {
        // unk18 bit 0x40: owned object at unk10 needs release
        if ((this->unk18 & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(this->unk10, &this->unk10, this->unk20);
            this->unk10 = 0;
        }
        *(void**)this = IMessageBoxCallback_vftable;
        // bit 0 of the flags requests deleting the object (size 0x28)
        if (deleteFlags & 1)
            operator_delete_sized(this, 0x28);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1405b78b0  name: ModManager::ReportMod_CategoryCallback::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_1405b78b0: forwards mapped index to GFxVal handler at +0x10
void ModManager__ReportMod_CategoryCallback::Run_1405b78b0(int8_t category /* src: GUESS (medium) */) {
    SKD_FN(1405b78b0);
    if (category == 0x0B) {
        ModManagerMenu_ReportObject(&this->unk10, 0x0B);
    } else if ((uint8_t)category <= 0x0A) {
        ModManagerMenu_ReportObject(&this->unk10, category + 1);
    }
}
