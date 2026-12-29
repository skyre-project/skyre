// name: MovementAgent::MovementAgent  // src: GUESS (confidence: low) (constructor-shaped; builds stream buffers and registers Movement* property getters, returns self)
// Says what the movement of an actor is made of: five arbiters, and the agents that they choose from, each by its name and with the data it starts with.
// locals: src: GUESS (confidence: high) (named from their use)
#include "types/MovementHandlerArbiter.h"
#include "types/BSPathingStreamWrite.h"
#include "types/BSPathingStreamSimpleBufferWrite.h"

#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char DAT_143242390[];
extern "C" char DAT_143350a10[];
extern "C" char DAT_14192f2f8[];
extern "C" char vtbl_141835d38[];  // BSTArrayAllocatorFunctor<BSTSmallArrayHeapAllocator<8>>
extern "C" char vtbl_1417e1408[];  // BSTArrayBase::IAllocatorFunctor
extern "C" char vtbl_14192fac8[];  // BSPathingStreamSimpleBufferWrite
extern "C" char vtbl_14192fa38[];  // BSPathingStreamWrite
extern "C" void (*DAT_14192fae8)(void*, unsigned int);  // BSPathingStreamSimpleBufferWrite vtable slot 4 (target sub_1411eba00)

struct IAllocatorFunctor;

extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(char** str);  // 140eb1100
extern "C" void BSTSmallArrayHeapAllocatorCore_Deallocate(int* rec);  // 140ce2900
extern "C" void BSTArrayBase_dtor_e0ca0(unsigned* a);  // 140ce0ca0
extern "C" void* MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20(void);  // 1407a5b20
extern "C" void* MovementPathManagerArbiter_GetStaticName(void);  // 1411d34e0
extern "C" void BSTArray_Add_a2010(unsigned* array, char* element);  // 1407a2010
extern "C" void* MovementPlannerArbiter_GetSingleton(void);  // 141224a00
extern "C" MovementHandlerArbiter* MovementHandlerArbiter_GetSingleton();  // 141223840
extern "C" void* MovementTweenerArbiter_GetSingleton();  // 141230c40
extern "C" void* MovementPostUpdateArbiter_GetArbiterType_1b970(void);  // 14121b970
extern "C" unsigned BSTArray_Add_a20d0(unsigned* array, void* const* elem);  // 1407a20d0
extern "C" unsigned long long* MovementAgentActorState_GetStateName();  // 1411ca860
extern "C" unsigned long long* MovementPathManagerAgentAvoidBox_GetSingleton();  // 14122f680
extern "C" char** MovementTweenerAgentFixedDelta_QClassAgentType();  // 141222350
extern "C" void* MovementTweenerAgentAnimationDriven_GetAgentType_aad00(void);  // 1407aad00
extern "C" char** GetActorAvoiderSingleton(void);  // 14121dc80
extern "C" void* MovementStateTweener_GetUntweenedStateName(void);  // 141233270
extern "C" void* MovementPlannerAgentWarp_GetAgentType_a9340(void);  // 1407a9340

namespace {

struct FixedString {  // BSFixedString
    char* text;
    __forceinline FixedString(void* other) { BSFixedString_ctor_b1040((void**)&text, (void* const*)other); }
    __forceinline ~FixedString() { BSFixedString_Release(&text); }
};

// BSTSmallArray: the first elements stand in the array itself, as long as its highest bit says so.
template <class T, int numOwn>
struct SmallArray {
    int capacity;
    int unk04;
    union {
        T* allocated;
        unsigned char own[numOwn * sizeof(T)];
    } data;
    unsigned int size;
    unsigned int unk;
    __forceinline void Construct() {
        capacity = (int)0x80000000;
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline T* At(unsigned int index) { return (capacity >= 0 ? data.allocated : (T*)data.own) + index; }
};

struct NameList : SmallArray<char*, 1> {
    __forceinline NameList() { Construct(); }
    __forceinline ~NameList() {
        if (capacity < 0 || data.allocated) {
            char** name = At(0);
            for (unsigned int left = size; left; --left, ++name)
                BSFixedString_Release(name);
            BSTSmallArrayHeapAllocatorCore_Deallocate(&capacity);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
    }
    __forceinline void Append(void* name) {
        struct {
            void* vtbl;
            void* array;
        } allocator = {vtbl_141835d38, this};
        const unsigned int index = BSTArrayBase_AddUninitialized(&size, (IAllocatorFunctor*)&allocator, (unsigned)capacity & 0x7FFFFFFFu, sizeof(char*));
        allocator.vtbl = vtbl_1417e1408;
        if (index != 0xFFFFFFFFu)
            BSFixedString_ctor_b1040((void**)At(index), (void* const*)name);
    }
};

struct DataWriter {  // BSPathingStreamSimpleBufferWrite
    void** vtbl;
    unsigned char* begin;
    unsigned char* end;
    int capacity;
    __forceinline DataWriter(unsigned char* buffer, int size) : vtbl((void**)vtbl_14192fac8), begin(buffer), end(buffer), capacity(size) {}
    __forceinline ~DataWriter() { *(void* volatile*)&vtbl = vtbl_14192fa38; }
    __forceinline void WriteCount(unsigned int count) { BSPathingStreamSimpleBufferWrite_vftable_slot4(this, count); }
    __forceinline void WriteName(char** name) { ((void (*)(void*, char**))(*(const BSPathingStreamWrite_vtbl**)this)->DoWrite)(this, name); }  // class: GUESS (confidence: medium) (read, not recorded)
    __forceinline void WriteInt(int value) { ((void (*)(void*, int))(*(const BSPathingStreamWrite_vtbl**)this)->DoWrite_A)(this, value); }  // class: GUESS (confidence: medium) (read, not recorded)
};

// An arbiter or an agent: its name, a name of its own if there is more than one of the kind, and its data
struct Part {
    FixedString type;
    FixedString name;
    const void* data;
    int dataSize;
    __forceinline Part(void* type, const void* data, int dataSize) : type(type), name(MovementManager_CurrentMovementStateInterfaceName), data(data), dataSize(dataSize) {}
};
static_assert(sizeof(Part) == 0x20, "retail layout");

struct MovementSetup {  // src: GUESS (medium) (the names)
    SmallArray<Part, 8> arbiters;
    SmallArray<Part, 32> agents;
    unsigned char handlerData[0x100];
    unsigned char avoiderData[8];
    unsigned char actorStateData[8];
    unsigned char sprintData[8];

    __forceinline void AddArbiter(void* type, const void* data = str_Empty_6, int dataSize = 4) {  // without data: a zero
        Part arbiter(type, data, dataSize);
        BSTArray_Add_a2010((unsigned*)&arbiters, (char*)&arbiter);
    }
    __forceinline void AddAgent(void* type, const void* data = str_Empty_6, int dataSize = 4) {
        Part agent(type, data, dataSize);
        BSTArray_Add_a20d0((unsigned*)&agents, (void* const*)&agent);
    }
};
static_assert(offsetof(MovementSetup, agents) == 0x110 && offsetof(MovementSetup, handlerData) == 0x520 && sizeof(MovementSetup) == 0x638, "retail layout");

}  // namespace

extern "C" int* sub_14079cfc0(int* self /* src: GUESS (high) */) {
    MovementSetup* const setup = (MovementSetup*)self;
    setup->arbiters.Construct();
    setup->agents.Construct();
    *(MovementSetup**)g_Main_Shutdown_pMovementSetup = setup;

    {
        NameList handlers;  // the agents of the handler arbiter
        handlers.Append(MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20());
        DataWriter handlerData(setup->handlerData, sizeof(setup->handlerData));
        const unsigned int numHandlers = handlers.size;
        handlerData.WriteCount(numHandlers);
        for (unsigned int i = 0; i < numHandlers; ++i) handlerData.WriteName(handlers.At(i));

        DataWriter(setup->avoiderData, sizeof(setup->avoiderData)).WriteCount(1);
        DataWriter stateData(setup->actorStateData, sizeof(setup->actorStateData));
        stateData.WriteCount(1);
        stateData.WriteInt(0);
        DataWriter(setup->sprintData, sizeof(setup->sprintData)).WriteCount(1);

        setup->AddArbiter(MovementPathManagerArbiter_GetStaticName());
        setup->AddArbiter(MovementPlannerArbiter_GetSingleton());
        setup->AddArbiter(MovementHandlerArbiter_GetSingleton(), setup->handlerData, sizeof(setup->handlerData));
        setup->AddArbiter(MovementTweenerArbiter_GetSingleton());
        setup->AddArbiter(MovementPostUpdateArbiter_GetArbiterType_1b970());

        setup->AddAgent(MovementHandlerAgentSprintActionTrigger_GetAgentType_a5b20(), setup->sprintData, sizeof(setup->sprintData));
        setup->AddAgent(MovementAgentActorState_GetStateName(), setup->actorStateData, sizeof(setup->actorStateData));
        setup->AddAgent(MovementPathManagerAgentAvoidBox_GetSingleton());
        setup->AddAgent(MovementTweenerAgentFixedDelta_QClassAgentType());
        setup->AddAgent(MovementTweenerAgentAnimationDriven_GetAgentType_aad00());
        setup->AddAgent(GetActorAvoiderSingleton(), setup->avoiderData, sizeof(setup->avoiderData));
        setup->AddAgent(MovementStateTweener_GetUntweenedStateName());
        setup->AddAgent(MovementPlannerAgentWarp_GetAgentType_a9340());
    }
    return self;
}
