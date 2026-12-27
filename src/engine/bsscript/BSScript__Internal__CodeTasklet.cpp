// BSScript__Internal__CodeTasklet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__Internal__CodeTasklet.h
#include "types/BSMemStorage.h"
#include "types/BSScript__Internal__CodeTasklet.h"

namespace {
// reads one byte; the destination keeps its value when the read fails
inline bool ReadByte_1414cf3e0(BSMemStorage* stream, unsigned char& value) {
    unsigned char saved;
    if (stream->Read(1, &saved) != 0) {
        return false;
    }
    value = saved;
    return true;
}

// reads the resume reason, saved as one byte; false when the read fails or the value is 6 or more
inline bool ReadResumeReason_1414cf3e0(BSMemStorage* stream, unsigned char& value) {
    return ReadByte_1414cf3e0(stream, value) && value < 6;
}
}

// sub_1414cf3e0  name: BSScript::Internal::CodeTasklet::LoadTasklet  // src: FO4_PDB (BSScript::Internal::CodeTasklet::LoadTasklet, Diaphora partial match (Local affinity, ratio 0.902), agrees with candidate rank 1)
// sub_1414cf3e0: vtable-call byte query (v<6 -> store, return true) into a1+0x28
// body: MUDCRAB (bsscript/CodeTasklet_14cf3e0.cpp)
char BSScript__Internal__CodeTasklet::QueryResumeReason(BSMemStorage* queryObj /* src: GUESS (low) */) {
    SKD_FN(1414cf3e0);
    unsigned char value = 0;  // src: GUESS (medium) stays 0 when the query fails
    const bool loaded = ReadResumeReason_1414cf3e0(queryObj, value);
    this->resumeReason = value;
    return loaded;
}
