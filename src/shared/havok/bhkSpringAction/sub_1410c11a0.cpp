// name: bhkSpringAction::GetRecordData  // src: GUESS (confidence: low) (calls base helper, then copies float/int/byte fields from the record at +0x10 into dest)
// Fills the description of a spring between two bodies from Havok's spring action.
#include <xmmintrin.h>
#include "types/Struct_141093370.h"
#include "types/bhkRefObject.h"

namespace {
struct Vector4 {  // hkVector4
    __m128 quad;                  // 00  src: HAVOK_SDK (hkVector4::m_quad)
    __forceinline float operator()(int index) const {
        float value;
        _mm_store_ss(&value, _mm_load_ss(&quad.m128_f32[index]));
        return value;
    }
};
struct Point4 {  // NiPoint4
    float values[4];              // 00  src: GUESS (medium)
    __forceinline Point4& operator=(const Vector4& other) {
        values[0] = other(0);
        values[1] = other(1);
        values[2] = other(2);
        values[3] = other(3);
        return *this;
    }
};
struct SpringAction {  // hkpSpringAction
    unsigned char _pad_0[0x40];
    Vector4 lastForce;            // 40  src: HAVOK_SDK (hkpSpringAction::m_lastForce)
    Vector4 positionAinA;         // 50  src: HAVOK_SDK (hkpSpringAction::m_positionAinA)
    Vector4 positionBinB;         // 60  src: HAVOK_SDK (hkpSpringAction::m_positionBinB)
    float restLength;             // 70  src: HAVOK_SDK (hkpSpringAction::m_restLength)
    float strength;               // 74  src: HAVOK_SDK (hkpSpringAction::m_strength)
    float damping;                // 78  src: HAVOK_SDK (hkpSpringAction::m_damping)
    bool onCompression;           // 7C  src: HAVOK_SDK (hkpSpringAction::m_onCompression)
    bool onExtension;             // 7D  src: HAVOK_SDK (hkpSpringAction::m_onExtension)
};
static_assert(sizeof(SpringAction) == 0x80, "SpringAction layout");

struct SpringActionCinfo {
    unsigned char _pad_0[0x20];   // 00  that of bhkBinaryAction
    Point4 positionAinA;          // 20  src: HAVOK_SDK (hkpSpringAction::m_positionAinA)
    Point4 positionBinB;          // 30  src: HAVOK_SDK (hkpSpringAction::m_positionBinB)
    float restLength;             // 40  src: HAVOK_SDK (hkpSpringAction::m_restLength)
    float strength;               // 44  src: HAVOK_SDK (hkpSpringAction::m_strength)
    float damping;                // 48  src: HAVOK_SDK (hkpSpringAction::m_damping)
    bool onCompression;           // 4C  src: HAVOK_SDK (hkpSpringAction::m_onCompression)
    bool onExtension;             // 4D  src: HAVOK_SDK (hkpSpringAction::m_onExtension)
};
static_assert(sizeof(SpringActionCinfo) == 0x50, "SpringActionCinfo layout");
}  // namespace

extern "C" void bhkBinaryAction_CopyCinfo(bhkRefObject* self, Struct_141093370* cinfo) throw(...);  // 1410ede20

extern "C" void sub_1410c11a0(bhkRefObject* self, Struct_141093370* dest /* src: GUESS (high) */) throw(...) {
    bhkBinaryAction_CopyCinfo(self, dest);
    const SpringAction* action = (const SpringAction*)self->referencedObject;  // src: GUESS (high)
    SpringActionCinfo* cinfo = (SpringActionCinfo*)dest;  // src: GUESS (high)
    if (action) {
        cinfo->restLength = action->restLength;
        cinfo->strength = action->strength;
        cinfo->damping = action->damping;
        cinfo->positionAinA = action->positionAinA;
        cinfo->positionBinB = action->positionBinB;
        cinfo->onCompression = action->onCompression;
        cinfo->onExtension = action->onExtension;
    }
}
