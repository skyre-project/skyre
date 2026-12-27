// BGSEntryPointFunctionDataTwoValue: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSEntryPointFunctionDataTwoValue.h
#include "types/TESFile.h"
#include "types/BGSEntryPointFunctionDataTwoValue.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_141854ae8[];

// sub_14038e340  name: BGSEntryPointFunctionDataTwoValue::LoadImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x2 of BGSEntryPointFunctionData; the name our header has for it from CommonLib; LE: Load)
bool BGSEntryPointFunctionDataTwoValue::LoadImpl(TESFile* file /* src: GUESS (medium) */) {
    SKD_FN(14038e340);
    if (file->actualChunkSize != 8)
        return 0;
    unsigned int raw[2];  // src: GUESS (medium) ONE 8-byte record: the read fills both (split locals = garbage raw[1])
    file->ReadData(raw, 8u);
    if (file->isBigEndian) {
        raw[0] = _byteswap_ulong(raw[0]);
        raw[1] = _byteswap_ulong(raw[1]);
    }
    float first = *(float*)&raw[0];  // src: GUESS (low)
    float second = *(float*)&raw[1];  // src: GUESS (low)
    this->value1 = first;
    this->value2 = second;
    return 1;
}

// sub_14038ed60  name: BGSEntryPointFunctionDataTwoValue::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BGSEntryPointFunctionData; the LE vtable of the class has the same number of slots and this function there; 6 of 6 other sourced functions in this slot have the name)
// BGSEntryPointFunctionData scalar deleting dtor: set vtable, conditionally free 0x10-byte object, return this.
BGSEntryPointFunctionDataTwoValue* BGSEntryPointFunctionDataTwoValue::DeletingDtor(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(14038ed60);
    *(void**)this = BGSEntryPointFunctionData_vftable;
    // bit 0 of the flags argument requests freeing the 0x10-byte object
    if ((freeFlag & 1) != 0)
        reinterpret_cast<void (*)(void*, unsigned int)>(&operator_delete_sized)(this, 0x10);
    return this;  // src: GUESS (low)
}
