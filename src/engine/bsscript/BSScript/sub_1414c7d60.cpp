// name: BSTSmallSharedArray::operator=  // src: GUESS (confidence: medium) (size one keeps the tagged object inline and counts it, larger sizes share the data pointer; attachedScripts value)
// sub_1414c7d60: assign tagged-pointer slot (tag at +0, low-bit-flagged pointer at +8); returns a1
struct BSScript__Object;

namespace {
// Struct_1414c7d60_d: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c7d60_d {
    unsigned char _pad_0[0x8];
    unsigned long long objectRef;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c7d60_d) == 0x10, "Struct_1414c7d60_d layout");
}
extern "C" unsigned int BSScript_Object_IncRef(BSScript__Object* p);  // 14148eeb0
extern "C" void BSScript_Object_ReleaseAndFree(BSScript__Object* p);  // 140385410
extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70

extern "C" int* sub_1414c7d60(int* dst /* src: GUESS (medium) */, int* src /* src: GUESS (medium) */) {
    Struct_1414c7d60_d* d = (Struct_1414c7d60_d*)dst;  // src: GUESS (medium)
    Struct_1414c7d60_d* s = (Struct_1414c7d60_d*)src;  // src: GUESS (medium)
    int dstTag = *dst;  // src: GUESS (medium)
    if (*src == 1) {
        if (dstTag == 1) {
            // both tagged: swap in new pointer, release old one
            unsigned long long srcBits = s->objectRef;  // src: GUESS (medium)
            d->objectRef &= ~1ULL;
            unsigned long long srcPtr = srcBits & ~1ULL;  // src: GUESS (medium)
            unsigned long long oldBits = d->objectRef;  // src: GUESS (medium)
            if (srcPtr != oldBits) {
                if (srcPtr)
                    BSScript_Object_IncRef((BSScript__Object*)srcPtr);  // BSScript::Object::IncRef
                d->objectRef = srcPtr;
                BSScript_Object_ReleaseAndFree((BSScript__Object*)oldBits);  // BSScript::Object::ReleaseAndFree
            }
            d->objectRef = srcBits;
            *dst = *src;
            return dst;  // src: GUESS (low)
        } else {
            // dst was untagged: copy the masked pointer and retain it
            unsigned long long newPtr = s->objectRef & ~1ULL;  // src: GUESS (medium)
            d->objectRef = newPtr;
            if (newPtr)
                BSScript_Object_IncRef((BSScript__Object*)newPtr);  // BSScript::Object::IncRef
            d->objectRef = s->objectRef;
            *dst = *src;
            return dst;  // src: GUESS (low)
        }
    } else {
        // src is not tagged: drop dst's tagged pointer if it had one, then copy
        if (dstTag == 1) {
            d->objectRef &= ~1ULL;
            BSScript_Object_ReleaseHeld(&d->objectRef);  // BSScript::Object::ReleaseHeld
        }
        d->objectRef = s->objectRef;
        *dst = *src;
        return dst;  // src: GUESS (low)
    }
}
