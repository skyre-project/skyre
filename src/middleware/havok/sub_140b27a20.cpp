// name: hkbClosestLocalFrameCollector::addFrame  // src: HAVOK_SDK (vtable slot 0x3 of hkbClosestLocalFrameCollector, declared by hkLocalFrameCollector: void addFrame(hkLocalFrame* frame, float distance))
// locals: src: GUESS (confidence: medium) (named from their use)
// Wildcard string match against a cached pattern at this+0x80, then float-range gated cache update at this+0x20..0x40.
#include "types/hkbClosestLocalFrameCollector.h"
#include "types/hkLocalFrame.h"

namespace {
// Struct_140b27a20_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b27a20_v6 {
    unsigned char leadingChar;                // 00  src: GUESS (medium)
    unsigned char restOfPattern;                // 01  src: GUESS (medium)
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_140b27a20_v6) == 0x8, "Struct_140b27a20_v6 layout");
}
extern "C" void hkString_strNcmp(char* a, char* b, char* c);  // 140aa5920
extern "C" unsigned long long hkString_strLen(const char* s);  // 140aa5a90
extern "C" int hkString_strCmp(char* a, char* b);  // 140aa58f0

extern "C" int sub_140b27a20(hkbClosestLocalFrameCollector* self, hkLocalFrame* frame /* src: LE_MAP */, float distance) {
    long long unk00 = (long long)frame->getName();
    Struct_140b27a20_v6* unk80 = (Struct_140b27a20_v6*)self->namePattern;
    char* groupName = (char*)unk00;
    if (unk80) {
        unk00 = unk80->leadingChar;
        if ((unsigned char)unk00) {
            if ((unsigned char)unk00 != 0x2A || unk80->restOfPattern) {
                if (!groupName)
                    return unk00;
                int patternLength = hkString_strLen((char*)unk80);
                unsigned char* v9 = (unsigned char*)self->namePattern;
                int savedLength = patternLength;
                if (*v9 == 0x2A || v9[patternLength - 1] == 0x2A) {
                    unk00 = hkString_strLen(groupName);
                    if ((int)unk00 < savedLength - 1)
                        return unk00;
                    Struct_140b27a20_v6* pattern = (Struct_140b27a20_v6*)self->namePattern;
                    if (pattern->leadingChar == 0x2A)
                        unk00 = hkString_strCmp(groupName + ((int)unk00 - savedLength + 1), (char*)&pattern->restOfPattern);
                    else
                        unk00 = ((int (*)(char*, char*, int))hkString_strNcmp)(groupName, (char*)pattern, savedLength - 1);
                } else {
                    unk00 = hkString_strCmp((char*)v9, groupName);
                }
                if ((int)unk00)
                    return unk00;
            }
        }
    }
    if (!self->unk88 || (unk00 = (long long)frame->getGroup(), self->unk88 == unk00)) {
        if (distance < self->unk40 && distance >= self->unk78) {
            self->unk20 = self->unk58;
            self->unk28 = self->unk60;
            self->unk30 = self->unk68;
            unk00 = self->unk70;
            self->unk38 = unk00;
            self->unk40 = distance;
            self->unk20 = (long long)frame;
        }
    }
    return unk00;
}
