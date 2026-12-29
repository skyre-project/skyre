// SaveStorageWrapper: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SaveStorageWrapper.h
#include "types/SaveStorageWrapper.h"
extern "C" void BGSNumericIDIndex_SetNumericID(void* d, unsigned int v);  // 140632d10

// sub_1409cf9b0  name: GameScript::WriteFormIDToSave  // src: FO4_PDB (GameScript::WriteFormIDToSave, Diaphora partial match (Same low complexity and names, ratio 0.767), agrees with candidate rank 1)
// sub_1409cf9b0: fill a 3-byte stack buffer via sub_140632d10, then return (vfunc[0x28](self,3,&buf)==0)
bool SaveStorageWrapper::WriteFormIDToSave(unsigned v /* src: GUESS (medium) */) {
    SKD_FN(1409cf9b0);
    // splitlocal_fix: retail stack record rsp+0x30..0x33 {buf +0x0, tail +0x2} as ONE object (were separate locals)
    alignas(16) unsigned char record[0x0 + 0x10];  // src: GUESS (low) 3-byte stack record backing buf and tail
    using record_t0 = short;  // src: GUESS (low) type alias for the first two bytes
    record_t0& buf = *reinterpret_cast<record_t0*>(record + 0x0 + 0x0);  // src: GUESS (medium) 3-byte record, first two bytes
    static_assert(sizeof(record_t0) <= 0x2, "splitlocal_fix: buf overruns its retail slot");
    using record_t1 = char;  // src: GUESS (low) type alias for the third byte
    record_t1& tail = *reinterpret_cast<record_t1*>(record + 0x0 + 0x2);  // src: GUESS (low) third byte of record
    static_assert(sizeof(record_t1) <= 0x1, "splitlocal_fix: tail overruns its retail slot");
    buf = 0;
    tail = 0;
    BGSNumericIDIndex_SetNumericID(&buf, v);
    // vfunc 0x28 writes the 3-byte record; a zero return means success
    return (unsigned)this->Write(3, &buf) == 0;
}
