// mem_context.h -- which part of the game asks for memory.
// Every thread has a current context. The memory manager picks the heap by it (MemoryManager::heapsByContext).
// AutoMemContext sets the context for the rest of a block and puts the old one back at its end.
#pragma once

// src: FO4_PDB (names of enum MEM_CONTEXT; Skyrim's numbers differ, so each name was placed by the order of the list and by
// the functions that use the number). A name without a note fits its users well.
enum MEM_CONTEXT : unsigned {
    MC_CORE_SYSTEM = 0,
    MC_CORE_UNKNOWN = 2,  // src: GUESS (low) (by the order, one or two users)
    MC_CORE_TASK = 4,
    MC_DEBUG_SYSTEM = 6,  // src: GUESS (medium) (by the order, few users)
    MC_DEBUG_DATA = 7,  // src: GUESS (medium) (by the order, few users)
    MC_FILE_SYSTEM = 8,
    MC_FILE_STREAM = 9,  // src: GUESS (medium) (by the order, few users)
    MC_FILE_BUFFER = 10,  // src: GUESS (medium) (by the order, few users)
    MC_FILE_ZIP = 11,  // src: GUESS (low) (by the order, one or two users)
    MC_FILE_RESOURCE = 12,  // src: GUESS (medium) (the resource system's blocks and the I/O queue; not in the Fallout 4 list)
    MC_FILE_TEXTUREDB = 14,
    MC_VM_SYSTEM = 20,
    MC_VM_TASKLET = 21,
    MC_VM_OBJECT = 22,
    MC_VM_TYPES = 23,
    MC_VM_BINDING = 24,
    MC_VM_GAME = 25,
    MC_RENDER_SYSTEM = 26,
    MC_RENDER_SHADER = 28,
    MC_RENDER_SHADOWS = 29,
    MC_RENDER_PROPERTY = 30,
    MC_RENDER_PRIMITIVE = 31,
    MC_RENDER_ACCUMULATOR = 32,
    MC_RENDER_IMAGESPACE = 33,
    MC_RENDER_GRASS = 34,
    MC_RENDER_DECAL = 35,
    MC_RENDER_WATER = 36,
    MC_RENDER_TREES = 37,
    MC_RENDER_MULTIINDEX = 38,
    MC_RESOURCE_TEXTURE = 40,  // src: GUESS (low) (by the order, one or two users)
    MC_AUDIO_SYSTEM = 43,
    MC_AUDIO_SOUND = 44,
    MC_AUDIO_VOICE = 45,  // src: GUESS (medium) (by the order, few users)
    MC_AUDIO_MUSIC = 46,
    MC_HAVOK_SYSTEM = 47,
    MC_HAVOK_WORLD = 48,
    MC_HAVOK_ACTION = 49,
    MC_HAVOK_CONSTRAINT = 50,
    MC_HAVOK_RIGIDBODY = 51,
    MC_HAVOK_PHANTOM = 52,  // src: GUESS (medium) (the bhk...Phantom classes; not in the Fallout 4 list)
    MC_HAVOK_SHAPE = 53,
    MC_HAVOK_CONTROLLER = 54,
    MC_HAVOK_COLLECTOR = 55,  // src: GUESS (medium) (the character point collectors; not in the Fallout 4 list)
    MC_HAVOK_LISTENER = 56,  // src: GUESS (medium) (entity listeners; not in the Fallout 4 list)
    MC_HAVOK_MOPP = 57,  // src: GUESS (medium) (the MOPP shapes and code; not in the Fallout 4 list)
    MC_HAVOK_BEHAVIOR = 58,
    MC_GB_SYSTEM = 61,
    MC_GB_EXTRADATA = 62,
    MC_GB_ANIMATION = 63,
    MC_GB_SKIN = 64,
    MC_GB_PARTICLES = 66,
    MC_GB_MESH = 67,
    MC_GB_COLLISION = 69,
    MC_UI_SYSTEM = 70,
    MC_UI_FILE = 71,
    MC_UI_SCALEFORM = 72,
    MC_UI_MOVIE = 73,  // src: GUESS (medium) (by the order, few users)
    MC_NM_SYSTEM = 75,
    MC_NM_DATA = 76,
    MC_NM_METADATA = 77,
    MC_NM_PATH = 78,
    MC_NM_OBSTACLE = 79,
    MC_NM_MOVEMENT = 80,
    MC_FG_SYSTEM = 81,
    MC_FG_MESH = 83,  // src: GUESS (medium) (by the order, few users)
    MC_FG_ANIM = 84,
    MC_LOD_SYSTEM = 85,
    MC_LOD_LAND = 86,
    MC_LOD_TREE = 87,
    MC_LOD_OBJECTS = 88,
    MC_GAME_SYSTEM = 89,
    MC_GAME_MISC = 90,
    MC_GAME_SAVELOAD = 91,
    MC_GAME_SCREENSHOT = 92,  // src: GUESS (low) (by the order, one or two users)
    MC_GAME_SKY = 93,
    MC_GAME_HAZARD = 94,
    MC_GAME_EFFECTS = 95,
    MC_GAME_EXPLOSION = 96,
    MC_GAME_EXTRADATA = 97,
    MC_GAME_INVENTORY = 98,
    MC_GAME_MAP = 99,
    MC_GAME_MASTERFILE = 100,
    MC_GAME_FORMS = 101,
    MC_GAME_SETTINGS = 102,
    MC_GAME_REF = 103,
    MC_GAME_ACTOR = 104,
    MC_GAME_PLAYER = 105,
    MC_GAME_CELL = 106,
    MC_GAME_WORLD = 107,
    MC_GAME_TERRAIN = 108,
    MC_GAME_PROJECTILE = 109,
    MC_GAME_SCENEDATA = 110,  // src: GUESS (medium) (by the order, few users)
    MC_GAME_QUESTS = 111,
    MC_AI_HIGH = 112,
    MC_AI_MIDDLEHIGH = 113,
    MC_AI_LOW = 114,
    MC_AI_PROCESS = 115,
    MC_AI_COMBAT = 116,
    MC_AI_DIALOGUE = 117,
};

extern "C" __declspec(thread) unsigned tls_memContext;  // src: FO4_PDB (etMemContextS)

// src: FO4_PDB (AutoMemContext; the constructor there also takes a flag, a file name and a line, which this build does not use)
struct AutoMemContext {
    MEM_CONTEXT iOldMemContext;  // src: FO4_PDB

    __forceinline AutoMemContext(MEM_CONTEXT context) : iOldMemContext((MEM_CONTEXT)tls_memContext) { tls_memContext = context; }
    __forceinline ~AutoMemContext() { tls_memContext = iOldMemContext; }
};
