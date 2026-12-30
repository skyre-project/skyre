// name: GFxButtonAction::Read  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.778, 3 matched callees agree; declared void GFxButtonAction::Read(GFxStream *,GFxTagType,unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GASActionBufferData.h"
#include "types/Struct_140d271d0.h"
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140dd9ac0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxButtonAction at the same offsets
struct Struct_140dd9ac0_a1 {
    int Conditions;  // 00
    unsigned char _pad_4[0x4];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned long long capacity;           // 10  src: GUESS (low)
    unsigned long long unk18;           // 18
};
static_assert(sizeof(Struct_140dd9ac0_a1) == 0x20, "Struct_140dd9ac0_a1 layout");
}

extern "C" bool GFxStream_PopulateBuffer(Struct_140d271d0* self, int need);  // 140d78540
extern "C" void GFxLogBase_LogParse_634c0(char* self, void* desc);  // 140d634c0
extern "C" void GFxLogBase_LogParseAction_2b8f0(char* self, void* desc);  // 140d2b8f0
extern "C" GASActionBufferData* GASActionBufferData_CreateNew();  // 140d1ef30
extern "C" void GASActionBufferData_Read_2d260(void* obj, char* self, unsigned count);  // 140d2d260
extern "C" void GArrayDataBase_Reserve_daf10(char* dst, char* src, unsigned long long newCap);  // 140ddaf10
extern "C" char DAT_141a39540[];
extern "C" char DAT_141a39560[];

// Reads a 2-byte big-endian length-prefixed record from stream a2 and appends the result to array a1.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140dd9ac0(Struct_140dd9ac0_a1* self, Struct_140d271d0* object /* src: GUESS (low) */, int tagType, unsigned actionLength) {
    if (actionLength) {
        unsigned bytesLeft = actionLength;
        int unk00;
        if (tagType == 7) {
            unk00 = 8;
        } else {
            unsigned unk4C = object->bufferPosition;
            int bytesAvailable = object->bufferedSize - (int)unk4C;
            object->unusedBitCount = 0;
            if (bytesAvailable < 2) {
                GFxStream_PopulateBuffer(object, 2);
                unk4C = object->bufferPosition;
            }
            char* unk60 = (char*)object->buffer;
            bytesLeft -= 2;
            int highByte = (unsigned)(unsigned char)unk60[unk4C + 1] << 8;
            int lowByte = (unsigned char)unk60[unk4C];
            object->bufferPosition = unk4C + 2;
            unk00 = lowByte | highByte;
        }
        self->Conditions = unk00;
        GFxLogBase_LogParse_634c0((char*)object, str_actionConditions);
        GFxLogBase_LogParseAction_2b8f0((char*)object, str_actionsInButton);
        GASActionBufferData* actionBufferData = GASActionBufferData_CreateNew();
        GASActionBufferData_Read_2d260(actionBufferData, (char*)object, bytesLeft);
        unsigned long long unk10 = self->capacity;
        unsigned long long unk18 = self->unk18;
        unsigned long long newCapacity = unk10 + 1;
        if (newCapacity >= unk10) {
            if (newCapacity >= unk18) {
                unsigned long long paddedCapacity = newCapacity + (newCapacity >> 2);
                GArrayDataBase_Reserve_daf10((char*)&self->entries, (char*)&self->entries, paddedCapacity);
            }
        } else if (newCapacity < (unk18 >> 1)) {
            GArrayDataBase_Reserve_daf10((char*)&self->entries, (char*)&self->entries, newCapacity);
        }
        char* unk08 = (char*)self->entries;
        self->capacity = newCapacity;
        *(void**)(unk08 + 8 * newCapacity - 8) = actionBufferData;
    }
}
