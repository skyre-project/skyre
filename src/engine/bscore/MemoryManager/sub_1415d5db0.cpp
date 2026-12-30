// name: BufferedReader::MatchSignatureAndSyncPos  // src: GUESS (confidence: low) (calls MatchSignature8, then copies buffer pointer +0xc8 into +0xb8; wrapper shape only)
#include "types/Struct_1415d5db0.h"
extern "C" int stbi_check_png_header_d8370(Struct_1415d5db0* s);  // 1415d8370
extern "C" int sub_1415d5db0(Struct_1415d5db0* reader /* src: GUESS (high) (passed to BufferedReader::MatchSignature8) */) {
    int matched = stbi_check_png_header_d8370(reader);  // src: GUESS (medium) (return value of the signature match)
    // copy the pointer at +0xc8 into +0xb8 after the match
    reader->readCursor = reader->bufferStart;
    return matched;  // src: GUESS (low)
}
