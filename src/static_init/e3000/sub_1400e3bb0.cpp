// name: BSAudioManager_SoundHandle_Init  // src: GUESS (confidence: medium) (CRT$XCU initialiser zero-fills DAT_143273950, which BSAudioManager::GetSoundHandle uses)
// sub_1400e3bb0 -- .CRT$XCU static initialiser (generated from the retail bytes by boothost/geninit.py): sub_140ce3230(&DAT_143273950) (tail call)
extern "C" char DAT_143273950[];
extern "C" void* BSReadWriteLock_ctor(void*);  // 140ce3230

extern "C" void* sub_1400e3bb0() { return BSReadWriteLock_ctor((void*)DAT_143273950); }
