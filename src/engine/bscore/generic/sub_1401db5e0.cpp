// name: `anonymous namespace'::InitItemPerkRankDataVisitor::operator()  // src: FO4_PDB (`anonymous namespace'::InitItemPerkRankDataVisitor::operator(), Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.837), agrees with candidate rank 1)
// sub_1401db5e0: if a2 && *a2 && a1->[8]: resolve form via sub_1401e5ae0/6d00/5860, dynamic_cast to BGSPerk into *a2; returns 1
#include "types/TESFile.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct TESFile;
struct TESForm;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(TESForm* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420dc168[];
extern "C" char DAT_1420db9f8[];

extern "C" int sub_1401db5e0(TESForm* self /* src: GUESS (medium) */, unsigned* formIdRef /* src: GUESS (low) */) {
    if (formIdRef) {
        // offset 0x8 holds a char* here (not the sourceFiles member); read raw
        TESForm* sourceData = (TESForm*)self->sourceFiles.array;  // src: GUESS (low)
        unsigned formId = *formIdRef;  // src: GUESS (medium)
        if (formId) {
            if (sourceData) {
                TESFile* fileRef = TESForm_GetFile(sourceData, -1);  // src: GUESS (low)
                TESForm_AddCompileIndex((TESForm*)&formId, fileRef);
                // sub_1415a97da is RTDynamicCast to BGSPerk; result is stored through formIdRef
                *(void**)formIdRef = RTDynamicCast_a97da(
                    (TESForm*)TESForm_GetFormByNumericID(formId),
                    0,
                    TESForm_TypeDescriptor,
                    BGSPerk_TypeDescriptor,
                    0);
            }
        }
    }
    return 1;
}
