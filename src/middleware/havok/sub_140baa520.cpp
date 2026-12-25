// name: hkpSaveContactPointsUtil_serializeEntry  // src: GUESS (confidence: medium) (saving the contact points of an agent stream: sub_140baa910 walks a stream and calls it for each entry, then recurses into the child track it hands back)
// sub_140baa520: looks at one entry of an agent stream: how big the entry is, which kind of agent it holds (from its
// process function), and for agents with children (convex list, shape collections) the child track, which is
// serialized at once. Returns 0 when the entry is handled, 1 when it can't be saved.
namespace {
struct Struct_140baa520_entry {  // hkpAgentEntry
    unsigned char streamCommand;        // 00
    unsigned char agentType;            // 01
    unsigned char numContactPoints;     // 02
    unsigned char size;                 // 03
};
static_assert(sizeof(Struct_140baa520_entry) == 0x4, "Struct_140baa520_entry layout");

struct Struct_140baa520_agentFuncs {  // the dispatcher's agent3 functions for one agent type
    unsigned char unk00[0x8];
    void* processFunc;  // 08  // src: GUESS (medium)
    unsigned char unk10[0x80];
};
static_assert(sizeof(Struct_140baa520_agentFuncs) == 0x90, "Struct_140baa520_agentFuncs layout");

struct Struct_140baa520_dispatcher {  // hkpCollisionDispatcher, as far as this function reads it
    unsigned char unk00[0x1D10];
    Struct_140baa520_agentFuncs agent3Funcs[1];  // 1D10
};

struct Struct_140baa520_input {  // hkpProcessCollisionInput
    const Struct_140baa520_dispatcher* dispatcher;  // 00
};

// stream commands  // src: GUESS (low)
const unsigned char kStreamNull = 0, kStreamEnd = 1;
const unsigned char kCall = 2, kCallFlip = 3, kCallWithTransform = 0xA, kCallWithTransformFlip = 0xB;
const unsigned char kCallWithTim = 4, kCallWithTimFlip = 5, kCallWithTimAndTransform = 0xC, kCallWithTimAndTransformFlip = 0xD;
const unsigned char kStreamTransformFlag = 8;
// what follows the entry header before the agent's own data; Nn entries also carry the two collidables
const int kHeaderBytes = 0x10, kHeaderWithTimBytes = 0x20, kNnExtraBytes = 0x20;
const int kNullEntryBytes = 0x10;
// agent kinds from sub_140baadb0  // src: GUESS (medium)
const int kFirstSimpleAgent = 1, kLastSimpleAgent = 4, kConvexListAgent = 5, kFirstCollectionAgent = 6, kLastCollectionAgent = 9;
const unsigned char kConvexListInGskMode = 0x20;  // src: GUESS (low)
const int kOk = 0, kFailure = 1;
}

extern "C" int hkpCollisionDispatcher_GetAgentTypeFromProcessFunc(void* processFunc);  // 140baadb0: the kind of agent a process function belongs to
extern "C" void* sub_140c31ab0(Struct_140baa520_entry* entry, unsigned char* agentData);  // hkConvexListAgent3: its child track
extern "C" int sub_140baa910(void* track, const Struct_140baa520_input* input, void* serializedTrack);  // serializes a child track

extern "C" int sub_140baa520(Struct_140baa520_entry* entry /* src: GUESS (high) */, bool isNnEntry /* src: GUESS (high) */,
                             const Struct_140baa520_input* input /* src: GUESS (high) */, int* entrySizeOut /* src: GUESS (high) */,
                             int* agentKindOut /* src: GUESS (medium) */, void** childTrackOut /* src: GUESS (high) */,
                             void* serializedTrack /* src: GUESS (medium) */) {
    *childTrackOut = nullptr;
    int headerBytes;
    switch (entry->streamCommand) {
    case kStreamNull:
    case kStreamEnd:
        *entrySizeOut = kNullEntryBytes;
        return kOk;
    case kCall:
    case kCallFlip:
    case kCallWithTransform:
    case kCallWithTransformFlip:
        headerBytes = kHeaderBytes;
        break;
    case kCallWithTim:
    case kCallWithTimFlip:
    case kCallWithTimAndTransform:
    case kCallWithTimAndTransformFlip:
        headerBytes = kHeaderWithTimBytes;
        break;
    case kStreamTransformFlag:
        return kOk;
    default:
        return kFailure;
    }
    if (isNnEntry)
        headerBytes += kNnExtraBytes;
    unsigned char* agentData = (unsigned char*)entry + headerBytes;

    const int kind = hkpCollisionDispatcher_GetAgentTypeFromProcessFunc(input->dispatcher->agent3Funcs[entry->agentType].processFunc);
    *agentKindOut = kind;
    if (kind <= 0)
        return kFailure;
    if (kind <= kLastSimpleAgent) {
        *agentKindOut = kind;
        *entrySizeOut = entry->size;
        return kOk;
    }
    if (kind == kConvexListAgent) {
        *agentKindOut = kConvexListAgent;
        *entrySizeOut = entry->size;
        if (agentData[0xB] & kConvexListInGskMode)
            return kOk;
        void* childTrack = sub_140c31ab0(entry, agentData);
        *childTrackOut = childTrack;
        return sub_140baa910(childTrack, input, serializedTrack);
    }
    if ((unsigned int)(kind - kFirstCollectionAgent) > (unsigned int)(kLastCollectionAgent - kFirstCollectionAgent))
        return kFailure;
    *entrySizeOut = entry->size;
    *agentKindOut = kind;
    *childTrackOut = agentData + 8;
    return sub_140baa910(agentData + 8, input, serializedTrack);
}
