// BSEventOnFalseToTrueModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSEventOnFalseToTrueModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSEventOnFalseToTrueModifier.cpp.
#include "types/BSEventOnFalseToTrueModifier.h"
struct RefObj;
struct Obj;
extern "C" void hkReferencedObject_RemoveReference(hkReferencedObject* obj);  // 140aa2770
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void hkbNode_dtor_d1a70(hkbNode* self);  // 140ad1a70

// sub_140bb7eb0  name: BSEventOnFalseToTrueModifier::~BSEventOnFalseToTrueModifier  // src: FO4_PDB (matched by hand, confidence: medium: body, callers; BSEventOnFalseToTrueModifier::~BSEventOnFalseToTrueModifier: releases the payloads of the three events; the deleting destructor calls it)
// Releases three owned refs at +0x90/+0x78/+0x60, then runs sub_140aa77d0(+0x38) and tail-calls sub_140ad1a70.
void BSEventOnFalseToTrueModifier::Destruct() {
    SKD_FN(140bb7eb0);
    RefObj* ref = (RefObj*)this->eventToSend3Payload;  // src: GUESS (medium)
    if (ref)
        hkReferencedObject_RemoveReference((hkReferencedObject*)ref);
    *(RefObj**)&this->eventToSend3Payload = 0;
    ref = (RefObj*)this->eventToSend2Payload;
    if (ref)
        hkReferencedObject_RemoveReference((hkReferencedObject*)ref);
    *(RefObj**)&this->eventToSend2Payload = 0;
    ref = (RefObj*)this->eventToSend1Payload;
    if (ref)
        hkReferencedObject_RemoveReference((hkReferencedObject*)ref);
    *(RefObj**)&this->eventToSend1Payload = 0;
    hkStringPtr_dtor(&this->name);
    hkbNode_dtor_d1a70(this);
}
