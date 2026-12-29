// name: TESObjectREFR::CollectPlacementCandidates  // src: GUESS (confidence: low) (resolves handle to ref, queries candidates, builds local-to-world transforms, appends per-id records)
// Where can somebody begin to use a piece of furniture? For one of its markers: each idle that goes there moves the actor on the way (they sit down, for
// example), so the place to begin is that way back from the marker. Called for each marker; adds what it finds to the finder's list.
// locals: src: GUESS (confidence: high) (named from their use)
#include <stddef.h>
#include "ref_release.h"
#include "types/TESObjectREFR.h"
#include "types/TESIdleForm.h"
#include "types/TESFurniture.h"
#include <intrin.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names

extern "C" void* vtbl_1417efb40[];
extern "C" char* DAT_1421a05f0;

extern "C" unsigned* TESObjectREFR_GetMarkerUser(char* self, unsigned* out, unsigned a, unsigned char flag);  // 1402ff140
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" int sub_14026f100(char* self, char* form, int key);
extern "C" __m128 sincosf_a8050(float x, float unused1, float unused2);  // retail only reads xmm0 (xmm2 is scratch);  // 1415a8050 padded to satisfy arity_audit
extern "C" void BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* unused, void* obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void sub_1403b9b40(void* unused, void* b, void* c, void* d, void* e);
extern "C" unsigned long long TESIdleManager_GetIdleEndpoint(void* self, TESIdleForm* rec, float* vec, void* a4, float* outF, unsigned flags);  // 1403b92f0
extern "C" void NiQuaternion_ToRotation(float* self, float* rotation);  // 1402fbdf0
extern "C" float* NiTransform_times(float* A, float* out, float* B);  // 1403059a0
extern "C" bool NiMatrix3_ToEulerAnglesZXY(float* m, float* a, float* b, float* c);  // 140edf800
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" unsigned char BSTArrayBase_SetAllocSize(unsigned* minp, void* alloc, unsigned cur, unsigned req, int extra);  // 140ce0c10
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0

namespace furniture_entries {

struct Marker {  // BSFurnitureMarker; src: COMMONLIB (names)
    float x, y, z;
    float heading;
    unsigned short animationType;
    unsigned short entryProperties;
};

struct Transform {  // NiTransform
    float rotation[9];  // rows
    clib::NiPoint3 location;
    float scale;

    __forceinline Transform() {}
    // Turned about the vertical axis
    __forceinline Transform(float heading, const clib::NiPoint3& at) {
        const __m128 sineAndCosine = sincosf_a8050(heading, 0.0f, 0.0f);
        const float sine = _mm_cvtss_f32(sineAndCosine);
        const float cosine = _mm_cvtss_f32(_mm_shuffle_ps(sineAndCosine, sineAndCosine, 1));
        rotation[0] = cosine;
        rotation[1] = sine;
        rotation[2] = 0.0f;
        rotation[3] = -sine;
        rotation[4] = cosine;
        rotation[5] = rotation[6] = rotation[7] = 0.0f;
        rotation[8] = 1.0f;
        location = at;
        scale = 1.0f;
    }
};
static_assert(sizeof(Transform) == 0x34, "retail layout");

// Of a turn (a quaternion) and a movement
__forceinline Transform Inverse(float* turned, const clib::NiPoint3& moved) {
    float m[9];
    NiQuaternion_ToRotation(turned, m);
    const float x = -moved.x, y = -moved.y, z = -moved.z;
    Transform inverse;
    for (int row = 0; row < 3; ++row)
        for (int column = 0; column < 3; ++column)
            inverse.rotation[row * 3 + column] = m[column * 3 + row];
    inverse.location.x = (m[3] * y + m[0] * x) + m[6] * z;
    inverse.location.y = (m[4] * y + m[1] * x) + m[7] * z;
    inverse.location.z = (m[5] * y + m[2] * x) + m[8] * z;
    inverse.scale = 1.0f;
    return inverse;
}

struct Allocator {  // BSTArrayAllocatorFunctor<BSScrapArrayAllocator>
    void* vtbl;
    void* array;
};

// BSScrapArray<T>; as a base without its destructor, which only the local array needs
template <class T>
struct ScrapArrayBase {
    void* allocator;
    T* data;
    unsigned int capacity;
    unsigned int unk14;
    unsigned int size;
    unsigned int unk1C;
    __forceinline void Construct() {
        allocator = nullptr;
        data = nullptr;
        capacity = 0;
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline void Reserve(unsigned int count) {
        Allocator reserving = {vtbl_1417efb40, this};
        BSTArrayBase_InitialReserve(&size, &reserving, count, sizeof(T));
    }
    __forceinline unsigned int AddIndex() {
        Allocator adding = {vtbl_1417efb40, this};
        return BSTArrayBase_AddUninitialized(&size, &adding, capacity, sizeof(T));
    }
    __forceinline T* AddPlace() {
        const unsigned int index = AddIndex();
        return index != 0xFFFFFFFF ? &data[index] : nullptr;
    }
};
template <class T>
struct ScrapArray : ScrapArrayBase<T> {
    __forceinline ScrapArray() { this->Construct(); }
    __forceinline ~ScrapArray() {
        if (this->data) {
            BSScrapArrayAllocator_Deallocate(this);
            this->size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&this->size);
    }
};

struct Entry {
    clib::NiPoint3 location;
    float heading;
    TESIdleForm* idle;
};
struct MarkerEntries {
    unsigned int marker;
    unsigned int unk04;
    ScrapArrayBase<Entry> entries;
};
static_assert(sizeof(Entry) == 0x18 && sizeof(MarkerEntries) == 0x28, "retail layout");

struct Markers : ScrapArrayBase<MarkerEntries> {
    __forceinline MarkerEntries* AddMarker(unsigned int marker, unsigned int maxEntries) {
        const unsigned int index = AddIndex();
        if (index != 0xFFFFFFFF)
            data[index].entries.Construct();
        MarkerEntries* const added = &data[index];
        Allocator growing = {vtbl_1417efb40, &added->entries};
        BSTArrayBase_SetAllocSize(&added->entries.size, &growing, added->entries.capacity, maxEntries, sizeof(Entry));
        added->marker = marker;
        return added;
    }
};

struct Finder {
    Markers markers;
    TESObjectREFR* actor;
    TESFurniture* furniture;
    TESObjectREFR* reference;
    bool mayCheckKeyword;  // src: GUESS (medium), like the next one
    bool mayBeTaken;  // also markers that somebody else is using
};
static_assert(offsetof(Finder, actor) == 0x20 && offsetof(Finder, mayBeTaken) == 0x39, "retail layout");

struct Query {
    unsigned int animationType;
    unsigned int entryPoints;
    unsigned int unk8;
    __forceinline Query() : entryPoints(0) {}
};

struct ReferencePointer {
    TESObjectREFR* p;
    __forceinline ReferencePointer() : p(nullptr) {}
    __forceinline ~ReferencePointer() {
        if (p)
            refs::Release(static_cast<BSHandleRefObject*>(p));
    }
};

}  // namespace furniture_entries

using furniture_entries::Finder;
using furniture_entries::Marker;

extern "C" unsigned long long sub_140735350(Finder* self, unsigned marker /* its number */, const Marker* place) {
    using namespace furniture_entries;
    const unsigned long long kGoOn = 1;
    if (!self->actor || !self->furniture || !self->reference) return kGoOn;
    const unsigned int checksKeyword = self->mayCheckKeyword && self->furniture->HasRequiredKeyword() ? 1 : 0;
    ReferencePointer user;
    unsigned int handle;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(TESObjectREFR_GetMarkerUser((char*)self->reference, &handle, marker, 1), (char**)&user.p);
    if (user.p && user.p != self->actor && !self->mayBeTaken) return kGoOn;

    Query query;
    query.animationType = place->animationType;
    query.unk8 = 1;
    query.entryPoints = (unsigned int)sub_14026f100((char*)self->furniture, (char*)place, (int)marker);
    const Transform reference(self->reference->data.angle.z, self->reference->data.location);
    ScrapArray<TESIdleForm*> idles;
    idles.Reserve(8);
    sub_1403b9b40(TESIdleManager_pInstance, self->actor, self->reference, &idles, &query);
    MarkerEntries* entries = nullptr;
    for (unsigned int i = 0; i < idles.size; ++i) {
        TESIdleForm* const idle = idles.data[i];
        clib::NiPoint3 moved = {0.0f, 0.0f, 0.0f};  // by the idle, and turned
        float turned[4];
        float unk;
        if (!(unsigned char)TESIdleManager_GetIdleEndpoint(self->actor, idle, &moved.x, turned, &unk, checksKeyword)) continue;
        // The actor has to begin where the idle will bring them to the marker.
        const Transform atMarker(place->heading, {place->x, place->y, 0.0f});
        const Transform back(Inverse(turned, moved));
        Transform markerInWorld, start;
        NiTransform_times(NiTransform_times((float*)&reference, (float*)&markerInWorld, (float*)&atMarker), (float*)&start, (float*)&back);
        float heading, unk1, unk2;
        NiMatrix3_ToEulerAnglesZXY(start.rotation, &heading, &unk1, &unk2);
        if (!entries) entries = self->markers.AddMarker(marker, idles.size - i);
        if (Entry* const entry = entries->entries.AddPlace()) *entry = {start.location, heading, idle};
    }
    return kGoOn;
}
