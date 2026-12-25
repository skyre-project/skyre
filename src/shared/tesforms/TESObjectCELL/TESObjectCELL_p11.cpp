// TESObjectCELL: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectCELL.h
// Part 11: methods whose helper headers / declarations cannot share a translation unit with TESObjectCELL.cpp.
#include "types/TESObjectCELL.h"
#include "polymorphic_object.h"
#include <string.h>
#include "types/TESFile.h"
#include "mem_tag_handle_ref_spin_guard.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include <stdlib.h>
#include <errno.h>
#include <new>
#include <math.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" unsigned DAT_142078250;
#pragma intrinsic(__movsq)
extern "C" bool TESObjectCELL_IsFormCellChild(unsigned* hdr);
extern "C" char sub_1401cd5d0(TESFile* self);
extern "C" int DAT_1420787c0;
#pragma pack(push, 1)
#pragma pack(pop)
extern "C" bool TESFile_NextGroup(TESFile* self);

// sub_1402c4d10  name: TESObjectCELL::FindReferenceInFile  // src: FO4_PDB (order: between 1402c4cc0 and 1402c51e0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 262, here 243)
// static
char TESObjectCELL::FindReferenceInFile(TESFile* self, int tag /* src: GUESS (medium) */) {
    SKD_FN(1402c4d10);
    if (!self)
        return 0;
    unsigned* formHdr = (unsigned*)&self->currentform;  // src: GUESS (medium) view of currentform as words
    int formTypeCode = self->currentform.form;  // src: GUESS (medium) form type code
    if (formTypeCode == g_BGSConstructFormsInFileMap_ConstructForms_int) {
        if (!self->SeekNextForm(true, true))
            return 0;
    } else if (formTypeCode != (g_TESObjectCELL_CreateGroupData_int) || !TESObjectCELL_IsFormCellChild(formHdr)) {
        return 0;
    }
    if ((int)*formHdr != (g_TESObjectCELL_CreateGroupData_int))
        return 0;
    unsigned end = formHdr[1] - 0x18;  // src: GUESS (low) scan limit
    if (!self->SeekNextForm(true, true))
        return 0;
    int tagMasked = tag & 0xFFFFFF;  // src: GUESS (medium) masked search tag
    char found = 0;  // src: GUESS (medium) result of match
    for (unsigned off = 0; off < end; off += 0x18) {  // src: GUESS (medium) entry offset
        if ((int)*formHdr != (g_TESObjectCELL_CreateGroupData_int)) {
            if (((int)self->currentform.formID & 0xFFFFFF) == tagMasked) {
                found = sub_1401cd5d0(self);  // src: GUESS (low)
                return found;  // src: GUESS (low)
            }
            off += formHdr[1];
        }
        if (!self->SeekNextForm(true, true))
            return 0;
    }
    return found;  // src: GUESS (low)
}

// sub_1402c4e10  name: TESObjectCELL::FindLandDataInFile  // src: FO4_PDB (order: between 1402c4cc0 and 1402c51e0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 226, here 249)
// static
bool TESObjectCELL::FindLandDataInFile(TESFile* self) {
    SKD_FN(1402c4e10);
    if (!self) return false;
    // The record header lives at currentform (+0x284).
    int* record = (int*)&self->currentform;  // src: GUESS (medium)
    if (*record != g_BGSConstructFormsInFileMap_ConstructForms_int) return false;
    if (!self->SeekNextForm(true, false)) return false;
    if (!TESObjectCELL_IsFormCellChild((unsigned*)record)) return false;
    if (!self->SeekNextForm(true, false)) return false;
    if (!TESObjectCELL_IsFormCellChild((unsigned*)record)) return false;
    if (*record != (g_TESObjectCELL_CreateGroupData_int)) return false;
    if (record[3] == 8) {
        TESFile_NextGroup(self);
        if (!TESObjectCELL_IsFormCellChild((unsigned*)record)) return false;
    }
    if (record[3] != 9) return false;
    self->SeekNextForm(true, false);
    bool found = false;  // src: GUESS (medium)
    for (;;) {
        unsigned char token = self->GetTESForm();  // src: GUESS (low)
        if (token < 0x3d) break;
        if (token > 0x46 && (unsigned char)(token - 0x48) > 1) break;
        if ((unsigned)self->GetTESForm() == 0x48) {
            found = true;
            break;
        }
        self->SeekNextForm(true, false);
    }
    return found;  // src: GUESS (low)
}
