// name: EffectItem::LoadGame  // src: FO4_PDB (order: between 1401483b0 and 140148960; same size, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 175, here 175)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reads a form reference from the stream, dynamic-casts it to EffectSetting into a1+0x10, then reads four 4-byte fields.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401487e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401487e0_a1 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];           // 04  src: SHAPE (embedded object: address only)
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    void* effectSetting;                        // 10  src: GUESS (medium)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401487e0_a1) == 0x20, "Struct_1401487e0_a1 layout");
}
extern "C" void* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420dc078[];
extern "C" char DAT_1420db9f8[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1401487e0(Struct_1401487e0_a1* object /* src: GUESS (low) */, BGSLoadGameBuffer* loadGameBuffer) {
  unsigned formId = 0;
  loadGameBuffer->ReadTag3((int*)&formId);
  TESForm* byID = (TESForm*)TESForm_GetFormByNumericID(formId);
  object->effectSetting = RTDynamicCast_a97da((void*)byID, 0, TESForm_TypeDescriptor, EffectSetting_TypeDescriptor, 0);
  loadGameBuffer->LoadDataEndian((char*)object, 4);
  loadGameBuffer->LoadDataEndian((char*)&object->unk08, 4);
  loadGameBuffer->LoadDataEndian((char*)&object->unk04, 4);
  return loadGameBuffer->LoadDataEndian((char*)&object->unk18, 4);
}
