// name: BSEffectShaderProperty::CopyPropertiesToState  // src: GUESS (confidence: medium) (copies a long run of effect-field offsets into a state struct, plus a node lookup via FindReferenceF)
// Fills the creation data of a decal from an existing one, so that the same decal can be placed again: its texture sets, place, size,
// projection and the settings of its material. It is attached to the 3D of the object the mesh belongs to, or to the mesh itself.
#include <intrin.h>
#include "decal_creation_data.h"
#include "types/BSTempEffectSimpleDecal.h"
#include "types/BSTriShape.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

namespace {
// NiPointer: a counted pointer
struct ObjectPointer {
    NiAVObject* object;

    __forceinline ObjectPointer(NiAVObject* other) : object(other) {
        if (other)
            _InterlockedIncrement((volatile long*)&other->_refCount);
    }
    __forceinline ~ObjectPointer() {
        if (object && _InterlockedExchangeAdd((volatile long*)&object->_refCount, -1) == 1)
            object->DeleteThis();
    }
    __forceinline ObjectPointer& operator=(const ObjectPointer& other) {
        NiAVObject* old = object;
        if (old != other.object) {
            if (other.object)
                _InterlockedIncrement((volatile long*)&other.object->_refCount);
            object = other.object;
            if (old && _InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
                old->DeleteThis();
        }
        return *this;
    }
};

// A counted pointer to a reference; the low 10 bits of its count are the references.
struct ReferencePointer {
    TESObjectREFR* reference;

    __forceinline ReferencePointer(TESObjectREFR* other) : reference(other) {
        if (other)
            _InterlockedIncrement((volatile long*)&Counter()->refCount);
    }
    __forceinline ~ReferencePointer() {
        if (reference) {
            Counted* counter = Counter();
            if (((_InterlockedExchangeAdd(&counter->refCount, -1) - 1) & 0x3FF) == 0)
                counter->DeleteThis();
        }
    }

    struct Counted {  // BSHandleRefObject
        virtual ~Counted();
        virtual void DeleteThis();
        volatile long refCount;
    };
    __forceinline Counted* Counter() const { return (Counted*)((char*)reference + 0x20); }
};

// member by member
__forceinline void Copy(clib::NiPoint3& to, const clib::NiPoint3& from) {
    to.x = from.x;
    to.y = from.y;
    to.z = from.z;
}
}  // namespace

extern "C" TESObjectREFR* TESObjectREFR_FindReferenceFor3D(NiAVObject* object) throw(...);  // 1402eece0
extern "C" float DAT_1420b2f14;

extern "C" void sub_1404b3be0(BSTempEffectSimpleDecal* decal /* src: GUESS (high) */, DecalCreationData* data /* src: GUESS (high) */) throw(...) {
    TESObjectREFR* reference = TESObjectREFR_FindReferenceFor3D((NiAVObject*)decal->avShape);  // src: GUESS (high)
    ReferencePointer hold(reference);  // src: GUESS (medium)

    data->parentCell = decal->cell;
    (ObjectPointer&)data->avObject = reference ? ObjectPointer(reference->Get3D2()) : ObjectPointer((NiAVObject*)decal->avShape);
    data->textureSet = decal->textureSet;
    data->textureSet2 = decal->textureSet2;
    Copy(data->origin, decal->origin2);
    Copy(data->direction, decal->direction2);
    data->width = decal->width;
    data->height = decal->height;
    data->depth = decal->depth;
    data->projection = decal->emitterRotation;
    data->subTexture = decal->subTextureIndex;
    data->alphaBlending = decal->alphaBlending;
    data->alphaTesting = decal->alphaTesting;
    data->parallaxOcclusion = decal->parallaxOcc;
    data->parallaxScale = decal->parallaxScale;
    data->parallaxMaxPasses = decal->parallaxPasses;
    data->specular = decal->shininess;
    data->epsilonAngle = BSTempEffectSimpleDecal_fDecalEpsilon;
    data->vertexColor.red = decal->color.red;
    data->vertexColor.green = decal->color.green;
    data->vertexColor.blue = decal->color.blue;
    data->permanent = decal->permanent;
    data->manualSaveLoad = decal->manualSaveLoad;
    data->sceneGraphIndex = decal->sceneGraphIndex;
}
