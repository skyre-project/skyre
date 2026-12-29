// name: `anonymous namespace'::SceneResultsCallBack::Load  // src: FO4_PDB (`anonymous namespace'::SceneResultsCallBack::Load, exact hash of the masked bytes, unique on both sides)
// sub_1403a5da0: bool probe via sub_1402fe9c0 + vtbl[0x20] query; stores sub_140632cc0 result to a1+0x10.
#include "types/BSMemStorage.h"
#include "types/_A0x01a9fa1f__SceneResultsCallBack.h"
extern "C" bool REFREventCallbacks_IEventCallback_Load();  // 1402fe9c0
extern "C" unsigned int BGSNumericIDIndex_func(void* p);  // 140632cc0

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_1403a5da0(_A0x01a9fa1f__SceneResultsCallBack* self /* src: GUESS (low) */, BSMemStorage* query /* src: GUESS (low) */) {
    bool result;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x30..0x33 {numericId +0x0, v8 +0x2} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v7[0x0 + 0x10];
    using slf_v7_t0 = unsigned short;
    slf_v7_t0& numericId = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x0 + 0x0);
    static_assert(sizeof(slf_v7_t0) <= 0x2, "splitlocal_fix: numericId overruns its retail slot");
    using slf_v7_t1 = unsigned char;
    slf_v7_t1& v8 = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x0 + 0x2);
    static_assert(sizeof(slf_v7_t1) <= 0x1, "splitlocal_fix: v8 overruns its retail slot");
    bool probeOk = REFREventCallbacks_IEventCallback_Load();  // src: GUESS (medium)
    numericId = 0;
    v8 = 0;
    if (probeOk) {
        // vtbl[0x20] query; status 0 means success
        int queryStatus = query->Read(3, &numericId);  // src: GUESS (medium)
        if (queryStatus == 0) {
            result = true;
        } else {
            result = false;
        }
    } else {
        result = false;
    }
    // store the numeric ID derived from the query record into the owner
    self->sceneFormID = BGSNumericIDIndex_func(&numericId);
    return (unsigned int)(bool)(result);
}
