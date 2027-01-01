// name: BGSLoadGameBuffer::LoadFormID<TESIdleForm>  // src: FO4_PDB (??$LoadFormID@VTESIdleForm@@@BGSLoadGameBuffer@@QEAA_NAEAPEAVTESIdleForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
#include "load_form.h"

extern "C" char DAT_1420dfd60[];

// -> false: nothing read; the form is stored as TESIdleForm, or null if it is none
extern "C" bool sub_14048ea30(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESIdleForm_TypeDescriptor);
}
