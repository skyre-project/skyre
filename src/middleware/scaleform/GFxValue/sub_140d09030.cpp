// name: GASString::operator+=  // src: GUESS (confidence: medium) (joins the text to the string through CreateStringNode)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASStringNode.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140cf4d20.h"

extern "C" size_t GASStringManager_CreateStringNode_09ef0(char* self, const void* first, size_t firstLength, const void* second, size_t Size);  // 140d09ef0
extern "C" unsigned long long GASStringNode_Release(unsigned long long self);  // 140d0a680

extern "C" unsigned long long sub_140d09030(unsigned long long* stringHolder /* src: GUESS (high) */, const char* pstr2 /* src: GUESS (medium) */) {
    GASStringNode* ownNode = (GASStringNode*)*stringHolder;
    char* stringManager = *(char**)((unsigned long long)ownNode & 0xFFFFFFFFFFFFF800ULL);
    size_t position = -1;
    do {
        ++position;
    } while (pstr2[position]);
    GASStringNode* stringNode = (GASStringNode*)GASStringManager_CreateStringNode_09ef0(stringManager, (GMemoryHeap*)ownNode->pData, ownNode->Size, pstr2, position);
    ++*(unsigned int*)&stringNode->RefCount;
    unsigned long long result = GASStringNode_Release(*stringHolder);
    *stringHolder = (unsigned long long)stringNode;
    return result;
}
