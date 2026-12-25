// BSScript__Internal__CodeTasklet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__CodeTasklet.h
#include "types/BSMemStorage.h"
#include "types/BSScript__Internal__CodeTasklet.h"

// sub_1414cf3e0  name: BSScript::Internal::CodeTasklet::LoadTasklet  // src: FO4_PDB (BSScript::Internal::CodeTasklet::LoadTasklet, Diaphora partial match (Local affinity, ratio 0.902), agrees with candidate rank 1)
// sub_1414cf3e0: vtable-call byte query (v<6 -> store, return true) into a1+0x28
char BSScript__Internal__CodeTasklet::QueryResumeReason(BSMemStorage* queryObj /* src: GUESS (low) */) {
    SKD_FN(1414cf3e0);
    unsigned char reason = 0;  // src: GUESS (medium) stored to resumeReason
    unsigned char queryResult;  // src: GUESS (medium) out-param of the vtable query
    // Query fails or reports a value >= 6: store the failure reason and return false.
    if (queryObj->Read(1, &queryResult) || (reason = queryResult, queryResult >= 6)) {
        this->resumeReason = reason;
        return 0;
    }
    this->resumeReason = queryResult;
    return 1;
}
