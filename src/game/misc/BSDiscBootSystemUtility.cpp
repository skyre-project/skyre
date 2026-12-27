// BSDiscBootSystemUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSDiscBootSystemUtility.h
#include "types/BSDiscBootSystemUtility.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) int strcpy_s(char* dst, unsigned long long n, const char* src);
extern "C" char DAT_141b52fc0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char vtbl_141b52fc0[];

// sub_14159f620  name: BSDiscBootSystemUtility::Initialize  // src: FO4_PDB (BSDiscBootSystemUtility::Initialize, vtable sim 1.00)
// sub_14159f620: sets two 0x40-byte name buffers (if a2 given), stores flag byte at +0x90, and sets dword +0x8C once if it was -1.
int BSDiscBootSystemUtility::Initialize(const char* src /* src: GUESS (medium) */, unsigned value /* src: GUESS (medium) */, char flag /* src: GUESS (medium) */) {
    SKD_FN(14159f620);
    // vf2 runs first; its return value is passed back to the caller.
    int vf2Result = ((int (*)(void*))(*(const BSDiscBootSystemUtility_vtbl**)(this))->Destroy)(this);  // src: GUESS (low)
    if (src) {
        // Second buffer is always written; first only when its leading byte is clear.
        if (!this->titleID)
            strcpy_s((char*)&this->titleID, 0x40, src);
        vf2Result = strcpy_s((char*)&this->leadTitleID[0], 0x40, src);
    }
    (int)this->parentalLevel == -1;
    this->allowDiscEjectChange = flag;
    // unk8C acts as a one-shot latch: only the first caller's value sticks.
    if ((int)this->parentalLevel == -1)
        this->parentalLevel = value;
    return vf2Result;  // src: GUESS (low)
}

// sub_14159f700  name: BSDiscBootSystemUtility::`scalar deleting destructor'  // src: FO4_PDB (BSDiscBootSystemUtility::`scalar deleting destructor', vtable sim 0.73)
BSDiscBootSystemUtility* BSDiscBootSystemUtility::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14159f700);
    *(void**)this = BSDiscBootSystemUtility_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0xa8);
    return this;  // src: GUESS (low)
}

// sub_14159f600  name: BSDiscBootSystemUtility::~BSDiscBootSystemUtility  // src: FO4_PDB (BSDiscBootSystemUtility::~BSDiscBootSystemUtility, Diaphora best match (Nodes, edges, complexity and mnemonics with small differences, ratio 1.000), agrees with candidate rank 1)
// sub_14159f600 -- trivial dtor body: resets the object's vptr to vtbl_141b52fc0.
void BSDiscBootSystemUtility::Destruct_14159f600() {
    SKD_FN(14159f600);
    *((void**)this) = vtbl_141b52fc0;
}
