// name: hkbWorld::hkbWorld  // src: LE_MAP (??0hkbWorld@@QAE@ABVhkbWorldCinfo@@@Z, matched by the vtables it references: hkbFootIkSceneModifier,hkbHandIkFixupSceneModifier,hkbHandIk...)
// An empty world, and in it the modifiers that every scene has if the description asks for them.
// locals: src: GUESS (confidence: medium) (named from their use)
#include <new>
#include <xmmintrin.h>
#include "havok_array_copy.h"
#include "types/hkbCharacterControllerSceneModifier.h"
#include "types/hkbDefaultRaycastInterface.h"
#include "types/hkbFootIkSceneModifier.h"
#include "types/hkbHandIkFixupSceneModifier.h"
#include "types/hkbHandIkSceneModifier.h"
#include "types/hkbWorld.h"
#include "global_names.h"  // global names

extern "C" char DAT_1419c1000[];
extern "C" char DAT_1419c1048[];
extern "C" char DAT_1419c1070[];
extern "C" char DAT_1419c1098[];

namespace {
// Array: hkArray, empty at first
struct Array {
    void* data;                 // 00
    int size;                   // 08
    unsigned int capacityAndFlags;  // 0C
    __forceinline Array() : data(nullptr), size(0), capacityAndFlags(0x80000000u) {}
};
static_assert(sizeof(Array) == 0x10, "Array layout");

// SymbolLinker: names of events, variables and so on, and the numbers they have in this world
struct SymbolLinker {
    Array idToNameMap;             // 00  src: FO4_PDB (hkbSymbolLinker::m_idToNameMap)
    void* unk10;                   // 10
    int unk18;                     // 18
    void* nameToIdMap[3];          // 20  src: FO4_PDB (hkbSymbolLinker::m_nameToIdMap)
};
static_assert(sizeof(SymbolLinker) == 0x38, "SymbolLinker layout");

struct SymbolLinkers {
    SymbolLinker events;                // 00  src: FO4_PDB (hkbWorld::m_eventLinker)
    SymbolLinker variables;             // 38  src: FO4_PDB (hkbWorld::m_variableLinker)
    SymbolLinker attributes;            // 70  src: FO4_PDB (hkbWorld::m_attributeLinker)
    SymbolLinker characterProperties;   // A8  src: FO4_PDB (hkbWorld::m_characterPropertyLinker)
};
static_assert(offsetof(hkbWorld, unk40) + sizeof(SymbolLinkers) == offsetof(hkbWorld, unk120), "SymbolLinkers layout");

struct CriticalSection {
    alignas(8) unsigned char section[0x28];  // 00
    __forceinline CriticalSection();
};

struct SharedEventQueue {
    Array events;                     // 00  src: GUESS (medium)
    CriticalSection criticalSection;  // 10  src: GUESS (high)
};
static_assert(sizeof(SharedEventQueue) == 0x38, "SharedEventQueue layout");

struct alignas(16) Vector4 {
    float x, y, z, w;  // 00
};

// WorldCinfo: names src: FO4_PDB (hkbWorldCinfo)
struct WorldCinfo {
    Vector4 up;                       // 00  src: FO4_PDB
    void* physicsInterface;           // 10  src: FO4_PDB
    void* physicsWorld;               // 18  src: GUESS (low)
    bool useDefaultSceneModifiers;    // 20  src: FO4_PDB
    bool enableMultithreadedUpdate;   // 21  src: FO4_PDB
};
static_assert(sizeof(WorldCinfo) == 0x30, "WorldCinfo layout");

// AttachmentModifier: hkbAttachmentSceneModifier and hkbAttachmentFixupSceneModifier
struct AttachmentModifier : hkbSceneModifier {
    void* attachmentManager;  // 10  src: GUESS (medium)
};
static_assert(sizeof(AttachmentModifier) == 0x18, "AttachmentModifier layout");

struct RagdollModifier : hkbSceneModifier {
    void* physicsInterface;  // 10  src: GUESS (medium)
    void* physicsWorld;      // 18  src: GUESS (low)
};
static_assert(sizeof(RagdollModifier) == 0x20, "RagdollModifier layout");
}

extern "C" void* hkCriticalSection_ctor(void* cs, unsigned long spin);  // 140aa9b80
struct ContainerAllocator {};  // stands for the heap of the containers
extern "C" void* hkCachedHashMap_ctor_b5560(void* self, ContainerAllocator allocator);  // 140ab5560
extern "C" AttachmentModifier* hkbAttachmentSceneModifier_ctor(void* self);  // 140afe980
extern "C" AttachmentModifier* hkbAttachmentFixupSceneModifier_ctor(void* self);  // 140afe9e0
extern "C" RagdollModifier* hkbRagdollSceneModifier_ctor(void* self);  // 140afea40
extern "C" hkbCharacterControllerSceneModifier* hkbCharacterControllerSceneModifier_ctor(void* self);  // 140afec10
extern "C" hkbDefaultRaycastInterface* hkbDefaultRaycastInterface_ctor(void* self, void* physicsInterface);  // 140b2a650

namespace {
__forceinline CriticalSection::CriticalSection() { hkCriticalSection_ctor(section, 0); }

__forceinline void InitLinker(SymbolLinker* linker) {
    linker->idToNameMap.size = 0;
    linker->unk18 = 0;
    linker->idToNameMap.data = nullptr;
    linker->idToNameMap.capacityAndFlags = 0x80000000u;
    linker->unk10 = nullptr;
    hkCachedHashMap_ctor_b5560(linker->nameToIdMap, ContainerAllocator());
}

template <class T> __forceinline T* New() {
    void* memory = havok::ThreadRouter()->heap->blockAlloc(sizeof(T));
    return memory ? new (memory) T() : nullptr;
}

// SimpleModifier: a modifier without members of its own
template <char* kVtbl> struct SimpleModifier {
    const void* vtbl = kVtbl;                     // 00
    unsigned int memSizeAndReferences = 0x1FFFF;  // 08  size not known, one reference
    int unk0C;                                    // 0C
};
static_assert(sizeof(SimpleModifier<DAT_1419c1048>) == sizeof(hkbFootIkSceneModifier), "SimpleModifier layout");
static_assert(sizeof(hkbHandIkSceneModifier) == sizeof(hkbFootIkSceneModifier) && sizeof(hkbHandIkFixupSceneModifier) == sizeof(hkbFootIkSceneModifier),
              "SimpleModifier layout");

template <class T> __forceinline hkbSceneModifier* NewSimpleModifier() {
    return (hkbSceneModifier*)new (havok::ThreadRouter()->heap->blockAlloc(sizeof(T))) T();
}

// The world gets a reference; the caller gives up its own.
__forceinline void AddSceneModifier(hkbWorld* self, hkbSceneModifier* modifier) {
    hkReferencedObject_AddReference(modifier);
    Array& modifiers = *(Array*)&self->sceneModifiers;
    if (modifiers.size == (int)(modifiers.capacityAndFlags & havok::kArrayCapacityMask))
        hkArrayUtil_reserveMore(hkContainerHeapAllocator_s_alloc, &modifiers, sizeof(modifier));
    hkbSceneModifier** place = (hkbSceneModifier**)modifiers.data + modifiers.size;
    if (place) {
        hkReferencedObject_AddReference(modifier);
        *place = modifier;
    }
    ++modifiers.size;
    hkReferencedObject_RemoveReference(modifier);
    hkReferencedObject_RemoveReference(modifier);
}
}

extern "C" hkbWorld* sub_140ad8ca0(hkbWorld* self, const WorldCinfo* cinfo) {
    *(unsigned int*)&self->memSizeAndFlags = 0x1FFFF;  // size not known, one reference
    havok::SetVtbl(self, hkbWorld_vftable);
    new (&self->sceneModifiers) Array;
    new (&self->characters) Array;
    new (&self->listeners) Array;
    SymbolLinkers* linkers = (SymbolLinkers*)&self->unk40;
    InitLinker(&linkers->events);
    InitLinker(&linkers->variables);
    InitLinker(&linkers->attributes);
    InitLinker(&linkers->characterProperties);

    *(Vector4*)self->unk120 = cinfo->up;
    self->physicsInterface = cinfo->physicsInterface;
    self->workingData = nullptr;
    void* raycastInterface = nullptr;
    self->raycastInterface = nullptr;
    self->unk158 = cinfo->enableMultithreadedUpdate;
    *(int*)self->_pad_159 = 0;
    self->attachmentManager = New<Array>();
    self->unk150 = New<SharedEventQueue>();

    if (self->physicsInterface) {
        constexpr int kRaycastInterfaceSize = 0x28;
        hkbDefaultRaycastInterface* object = hkbDefaultRaycastInterface_ctor(havok::AllocateObject<kRaycastInterfaceSize>(), self->physicsInterface);
        if (object)
            raycastInterface = static_cast<hkaRaycastInterface*>(object);
        self->raycastInterface = raycastInterface;
    }

    if (cinfo->useDefaultSceneModifiers) {
        AttachmentModifier* attachments = hkbAttachmentSceneModifier_ctor(havok::AllocateObject<sizeof(AttachmentModifier)>());
        attachments->attachmentManager = self->attachmentManager;
        AddSceneModifier(self, attachments);

        auto* controllers = hkbCharacterControllerSceneModifier_ctor(havok::AllocateObject<sizeof(hkbCharacterControllerSceneModifier)>());
        *(void**)&controllers->physicsWorld = self->physicsInterface;
        controllers->stepCallback = cinfo->physicsWorld;
        controllers->unk20 = 1;
        AddSceneModifier(self, controllers);

        AddSceneModifier(self, NewSimpleModifier<SimpleModifier<hkbFootIkSceneModifier_vftable>>());
        AddSceneModifier(self, NewSimpleModifier<SimpleModifier<hkbHandIkSceneModifier_vftable>>());

        RagdollModifier* ragdolls = hkbRagdollSceneModifier_ctor(havok::AllocateObject<sizeof(RagdollModifier)>());
        ragdolls->physicsInterface = self->physicsInterface;
        ragdolls->physicsWorld = cinfo->physicsWorld;
        AddSceneModifier(self, ragdolls);

        AttachmentModifier* fixups = hkbAttachmentFixupSceneModifier_ctor(havok::AllocateObject<sizeof(AttachmentModifier)>());
        fixups->attachmentManager = self->attachmentManager;
        AddSceneModifier(self, fixups);

        AddSceneModifier(self, NewSimpleModifier<SimpleModifier<hkbHandIkFixupSceneModifier_vftable>>());
    }
    return self;
}
