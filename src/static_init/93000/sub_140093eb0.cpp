// name: InitCreationClubContentTable  // src: GUESS (confidence: medium) (populates a static array of CC entries plugin file, title, CSV keys, registers atexit cleanup)
// sub_140093eb0 -- Creation Club content table static-initialiser.
// Builds an array of 0x98-byte CC entries {3 x CSV item (key + two strings), plugin file name, display title}.
// The first four entries are constructed inline (the BSString literal ctor is inlined: pool-allocate N bytes,
// overlap-safe copy, NUL, clamp length), the remaining 70 go through the out-of-line entry ctor sub_140604de0.
// Build: -EHs -Ot.
#include "types/MemoryManager.h"
#include "mem_tag_scope_fld_list_node_alt_tls.h"
#include "global_names.h"  // global names

extern "C" {
void BSPlatform_ContentId_ctor_5ac80(void* item);                                  // CSV item default ctor
void BSPlatform_ContentId_ContentId_FromPath(void* item, const char* key);                 // CSV item from key string
void BSPlatform_ContentId_dtor(void* item);                                  // CSV item dtor
void BSString_Set_0d710(void* str, const char* s, int len);           // BSString::Set (out of line)
void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);   // memcpy_s
void crt_memmove_s_0c1d0(void* dst, unsigned long long dstSize, const void* src, unsigned long long n);   // memmove_s
void InitCreationClubEntry(void* entry, const char* file, const char* title,
                   const char* k0, const char* k1, const char* k2, const char* k3, const char* k4,
                   const char* k5, const char* k6, const char* k7, const char* k8);
void dtor_141792af0();
extern const char DAT_141b58020[];                               // empty C string
int crt_atexit(void (*)());                                   // atexit
}

struct BSString {
    char*          data;
    unsigned short len;
    unsigned short cap;
    const char* c_str() const { return data ? data : str_Empty_19; }
    void assign(const char* s) { BSString_Set_0d710(this, s, 0); }
};

// Inlined BSString(const char (&)[N]) : allocate N bytes from the pool and copy (overlap-safe).
template <unsigned N>
static __forceinline void BSStringInit(BSString* s, const char (&lit)[N])
{
    s->data = 0;
    *(unsigned*)&s->len = 0;
    unsigned copy = N - 1;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    char* p = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, N, 0, 0);
    s->data = p;
    unsigned short c = (unsigned short)(-(unsigned short)(p != 0)) & N;
    s->cap = c;
    unsigned m = N;
    if (c < N) m = c;
    if (m < N) copy = m - 1;
    if (p != 0) {
        if (c == 0) {
            s->len = 0;
        } else {
            if (p > lit && p <= lit + copy) {
                crt_memmove_s_0c1d0(p, c, lit, copy);
            } else if (p != lit) {
                crt_memcpy_s_0c240(p, c, lit, copy);
            }
            s->data[copy] = 0;
            s->len = copy <= 0xffff ? (unsigned short)copy : (unsigned short)0xffff;
        }
    }
}

// CSV item (0x28): key header + two strings.  Temporary built from a key, then copied into the entry.
struct CCItem {
    unsigned a, b;
    BSString s1;
    BSString s2;
    explicit CCItem(const char* key) { BSPlatform_ContentId_ContentId_FromPath(this, key); }
    ~CCItem() { BSPlatform_ContentId_dtor(this); }
    void copyTo(CCItem* dst) const {
        dst->a = a;
        dst->b = b;
        dst->s1.assign(s1.c_str());
        dst->s2.assign(s2.c_str());
    }
};

struct CCEntry { char item[3][0x28]; BSString file; BSString title; };   // 0x98

#define CC_INLINE(E, FILE, TITLE, K0, K1, K2)     try { BSPlatform_ContentId_ctor_5ac80((E)->item[0]); } catch (...) { throw; }     try { BSPlatform_ContentId_ctor_5ac80((E)->item[1]); } catch (...) { throw; }     try { BSPlatform_ContentId_ctor_5ac80((E)->item[2]); } catch (...) { throw; }     BSStringInit(&(E)->file, FILE);     BSStringInit(&(E)->title, TITLE);     { CCItem t(K0); t.copyTo((CCItem*)(E)->item[0]); }     { CCItem t(K1); t.copyTo((CCItem*)(E)->item[1]); }     { CCItem t(K2); t.copyTo((CCItem*)(E)->item[2]); }

extern "C" CCEntry DAT_143211bb0;
extern "C" CCEntry DAT_143211c48;
extern "C" CCEntry DAT_143211ce0;
extern "C" CCEntry DAT_143211d78;
extern "C" char DAT_143211e10[];
extern "C" char DAT_143211ea8[];
extern "C" char DAT_143211f40[];
extern "C" char DAT_143211fd8[];
extern "C" char DAT_143212070[];
extern "C" char DAT_143212108[];
extern "C" char DAT_1432121a0[];
extern "C" char DAT_143212238[];
extern "C" char DAT_1432122d0[];
extern "C" char DAT_143212368[];
extern "C" char DAT_143212400[];
extern "C" char DAT_143212498[];
extern "C" char DAT_143212530[];
extern "C" char DAT_1432125c8[];
extern "C" char DAT_143212660[];
extern "C" char DAT_1432126f8[];
extern "C" char DAT_143212790[];
extern "C" char DAT_143212828[];
extern "C" char DAT_1432128c0[];
extern "C" char DAT_143212958[];
extern "C" char DAT_1432129f0[];
extern "C" char DAT_143212a88[];
extern "C" char DAT_143212b20[];
extern "C" char DAT_143212bb8[];
extern "C" char DAT_143212c50[];
extern "C" char DAT_143212ce8[];
extern "C" char DAT_143212d80[];
extern "C" char DAT_143212e18[];
extern "C" char DAT_143212eb0[];
extern "C" char DAT_143212f48[];
extern "C" char DAT_143212fe0[];
extern "C" char DAT_143213078[];
extern "C" char DAT_143213110[];
extern "C" char DAT_1432131a8[];
extern "C" char DAT_143213240[];
extern "C" char DAT_1432132d8[];
extern "C" char DAT_143213370[];
extern "C" char DAT_143213408[];
extern "C" char DAT_1432134a0[];
extern "C" char DAT_143213538[];
extern "C" char DAT_1432135d0[];
extern "C" char DAT_143213668[];
extern "C" char DAT_143213700[];
extern "C" char DAT_143213798[];
extern "C" char DAT_143213830[];
extern "C" char DAT_1432138c8[];
extern "C" char DAT_143213960[];
extern "C" char DAT_1432139f8[];
extern "C" char DAT_143213a90[];
extern "C" char DAT_143213b28[];
extern "C" char DAT_143213bc0[];
extern "C" char DAT_143213c58[];
extern "C" char DAT_143213cf0[];
extern "C" char DAT_143213d88[];
extern "C" char DAT_143213e20[];
extern "C" char DAT_143213eb8[];
extern "C" char DAT_143213f50[];
extern "C" char DAT_143213fe8[];
extern "C" char DAT_143214080[];
extern "C" char DAT_143214118[];
extern "C" char DAT_1432141b0[];
extern "C" char DAT_143214248[];
extern "C" char DAT_1432142e0[];
extern "C" char DAT_143214378[];
extern "C" char DAT_143214410[];
extern "C" char DAT_1432144a8[];
extern "C" char DAT_143214540[];
extern "C" char DAT_1432145d8[];
extern "C" char DAT_143214670[];
extern "C" char DAT_143214708[];

extern "C" void sub_140093eb0(void)
{
    CC_INLINE(&g_BSPlatform_ContentId_4, "ccQDRSSE001-SurvivalMode.esl", "Survival Mode", "CSV1CC_5618", "CSV1CC_7332", "CSV2_db4a65dc-390f-4db3-91cd-95c0900417bb")
    CC_INLINE(&DAT_143211c48, "ccBGSSSE006-StendarsHammer.esl", "Stendarr\'s Hammer ", "CSV1CC_5668", "CSV1CC_7333", "CSV1CC_27317")
    CC_INLINE(&DAT_143211ce0, "ccBGSSSE019-StaffofSheogorath.esl", "Staff of Sheogorath", "CSV1CC_5665", "CSV1CC_7334", "CSV1CC_27326")
    CC_INLINE(&DAT_143211d78, "ccBGSSSE004-RuinsEdge.esl", "Ruin\'s Edge", "CSV1CC_5664", "CSV1CC_7335", "CSV1CC_27314")
    InitCreationClubEntry(DAT_143211e10, "ccBGSSSE003-Zombies.esl", "Plague of the Dead", "CSV1CC_5662", "CSV1CC_5743", "CSV1CC_5835", "CSV1CC_7336", "CSV1CC_7185", "CSV1CC_7255", "CSV1CC_27312", "CSV1CC_27311", "CSV1CC_27313");
    InitCreationClubEntry(DAT_143211ea8, "ccMTYSSE001-KnightsOfTheNine.esl", "Divine Crusader", "CSV1CC_5666", "CSV1CC_5736", "CSV1CC_5829", "CSV1CC_7337", "CSV1CC_7187", "CSV1CC_7256", "CSV1CC_27308", "CSV1CC_27309", "CSV1CC_27310");
    InitCreationClubEntry(DAT_143211f40, "ccBGSSSE007-Chrysamere.esl", "Chrysamere", "CSV1CC_5660", "CSV1CC_5741", "CSV1CC_5837", "CSV1CC_7338", "CSV1CC_7186", "CSV1CC_7257", "CSV1CC_27319", "CSV1CC_27321", "CSV1CC_27322");
    InitCreationClubEntry(DAT_143211fd8, "ccBGSSSE002-ExoticArrows.esl", "Arcane Archer Pack", "CSV1CC_5648", "CSV1CC_5723", "CSV1CC_5811", "CSV1CC_7339", "CSV1CC_7188", "CSV1CC_7258", "CSV1CC_27299", "CSV1CC_27306", "CSV1CC_27301");
    InitCreationClubEntry(DAT_143212070, "ccBGSSSE014-SpellPack01.esl", "Arcane Accessories", "CSV1CC_5637", "CSV1CC_5708", "CSV1CC_5793", "CSV1CC_7340", "CSV1CC_7189", "CSV1CC_7259", "CSV1CC_27332", "CSV1CC_27331", "CSV1CC_27330");
    InitCreationClubEntry(DAT_143212108, "ccBGSSSE021-LordsMail.esl", "Lord\'s Mail", "CSV1CC_5681", "CSV1CC_5757", "CSV1CC_5853", "CSV1CC_7341", "CSV1CC_7190", "CSV1CC_7260", "CSV1CC_27323", "CSV1CC_27324", "CSV1CC_27325");
    InitCreationClubEntry(DAT_1432121a0, "ccBGSSSE010-PetDwarvenArmoredMudcrab.esl", "Dwarven Armored Mudcrab", "CSV1CC_5622", "CSV1CC_5629", "CSV1CC_5644", "CSV1CC_7329", "CSV1CC_7182", "CSV1CC_7261", "CSV1CC_27348", "CSV1CC_27350", "CSV1CC_27349");
    InitCreationClubEntry(DAT_143212238, "ccEEJSSE001-Hstead.esm", "Tundra Homestead", "CSV1CC_5655", "CSV1CC_5734", "CSV1CC_5824", "CSV1CC_7342", "CSV1CC_7191", "CSV1CC_7262", "CSV1CC_27366", "CSV1CC_27404", "CSV1CC_27403");
    InitCreationClubEntry(DAT_1432122d0, "ccBGSSSE018-Shadowrend.esl", "Shadowrend", "CSV1CC_5663", "CSV1CC_5740", "CSV1CC_5831", "CSV1CC_7343", "CSV1CC_7192", "CSV1CC_7263", "CSV1CC_27411", "CSV1CC_27414", "CSV1CC_27412");
    InitCreationClubEntry(DAT_143212368, "ccBGSSSE035-PetNHound.esl", "Nix-Hound", "CSV1CC_5646", "CSV1CC_5716", "CSV1CC_5816", "CSV1CC_7344", "CSV1CC_7193", "CSV1CC_7264", "CSV1CC_27396", "CSV1CC_27397", "CSV1CC_27395");
    InitCreationClubEntry(DAT_143212400, "ccQDRSSE002-Firewood.esl", "Camping", "CSV1CC_5641", "CSV1CC_5718", "CSV1CC_5809", "CSV1CC_7345", "CSV1CC_7194", "CSV1CC_7265", "CSV1CC_27408", "CSV1CC_27409", "CSV1CC_27410");
    InitCreationClubEntry(DAT_143212498, "ccFSVSSE001-Backpacks.esl", "Adventurer\'s Backpack", "CSV1CC_5650", "CSV1CC_5726", "CSV1CC_5822", "CSV1CC_7346", "CSV1CC_7179", "CSV1CC_7266", "CSV1CC_27407", "CSV1CC_4136", "CSV1CC_27402");
    InitCreationClubEntry(DAT_143212530, "ccEDHSSE001-NorJewel.esl", "Nordic Jewelry", "CSV1CC_5647", "CSV1CC_5731", "CSV1CC_5819", "CSV1CC_7347", "CSV1CC_7195", "CSV1CC_7267", "CSV1CC_27964", "CSV1CC_27445", "CSV1CC_27441");
    InitCreationClubEntry(DAT_1432125c8, "ccEEJSSE002-Tower.esl", "Myrwatch, aka Mage\'s Tower", "CSV1CC_5656", "CSV1CC_5744", "CSV1CC_5834", "CSV1CC_7348", "CSV1CC_7196", "CSV1CC_7268", "CSV1CC_27446", "CSV1CC_27448", "CSV1CC_27447");
    InitCreationClubEntry(DAT_143212660, "ccBGSSSE037-Curios.esl", "Rare Curios", "CSV1CC_5617", "CSV1CC_5730", "CSV1CC_5628", "CSV1CC_7349", "CSV1CC_7197", "CSV1CC_7269", "CSV1CC_27439", "CSV1CC_27444", "CSV1CC_27440");
    InitCreationClubEntry(DAT_1432126f8, "ccVSVSSE002-Pets.esl", "Pets of Skyrim", "CSV1CC_5661", "CSV1CC_5749", "CSV1CC_5841", "CSV1CC_7350", "CSV1CC_7198", "CSV1CC_7270", "CSV1CC_27965", "CSV1CC_27443", "CSV1CC_27442");
    InitCreationClubEntry(DAT_143212790, "ccBGSSSE034-MntUni.esl", "Wild Horses", "CSV1CC_5674", "CSV1CC_5758", "CSV1CC_5849", "CSV1CC_7351", "CSV1CC_7199", "CSV1CC_7271", "CSV1CC_27436", "CSV1CC_27438", "CSV1CC_27437");
    InitCreationClubEntry(DAT_143212828, "ccBGSSSE045-Hasedoki.esl", "Staff of Hasedoki", "CSV1CC_5684", "CSV1CC_5764", "CSV1CC_5855", "CSV1CC_7352", "CSV1CC_7200", "CSV1CC_7272", "CSV1CC_27956", "CSV1CC_27957", "CSV1CC_27960");
    InitCreationClubEntry(DAT_1432128c0, "ccBGSSSE036-PetBWolf.esl", "Bone Wolf", "CSV1CC_5651", "CSV1CC_5732", "CSV1CC_5821", "CSV1CC_7353", "CSV1CC_7201", "CSV1CC_7273", "CSV1CC_27453", "CSV1CC_27961", "CSV1CC_27963");
    InitCreationClubEntry(DAT_143212958, "ccTWBSSE001-PuzzleDungeon.esm", "Forgotten Seasons", "CSV1CC_5671", "CSV1CC_5753", "CSV1CC_5845", "CSV1CC_7354", "CSV1CC_7227", "CSV1CC_7274", "CSV1CC_27463", "CSV1CC_27465", "CSV1CC_27464");
    InitCreationClubEntry(DAT_1432129f0, "ccVSVSSE001-Winter.esl", "Saturalia Holiday Pack", "CSV1CC_5645", "CSV1CC_5729", "CSV1CC_5806", "CSV1CC_7355", "CSV1CC_7202", "CSV1CC_7275", "CSV1CC_27478", "CSV1CC_27480", "CSV1CC_27479");
    InitCreationClubEntry(DAT_143212a88, "ccMTYSSE002-VE.esl", "Vigil Enforcer Armor Set", "CSV1CC_5680", "CSV1CC_5759", "CSV1CC_5863", "CSV1CC_7356", "CSV1CC_7203", "CSV1CC_7276", "CSV1CC_27471", "CSV1CC_27477", "CSV1CC_27476");
    InitCreationClubEntry(DAT_143212b20, "ccFFBSSE001-ImperialDragon.esl", "Civil War Champions", "CSV1CC_5670", "CSV1CC_5747", "CSV1CC_5843", "CSV1CC_7357", "CSV1CC_7204", "CSV1CC_7277", "CSV1CC_27472", "CSV1CC_27473", "CSV1CC_27474");
    InitCreationClubEntry(DAT_143212bb8, "ccBGSSSE043-CrossElv.esl", "Elite Crossbows", "CSV1CC_5673", "CSV1CC_5760", "CSV1CC_5850", "CSV1CC_7358", "CSV1CC_7205", "CSV1CC_7278", "CSV1CC_27481", "CSV1CC_27483", "CSV1CC_27482");
    InitCreationClubEntry(DAT_143212c50, "ccBGSSSE008-Wraithguard.esl", "Sunder & Wraithguard", "CSV1CC_5677", "CSV1CC_5763", "CSV1CC_5856", "CSV1CC_7359", "CSV1CC_7206", "CSV1CC_7279", "CSV1CC_27469", "CSV1CC_27475", "CSV1CC_27470");
    InitCreationClubEntry(DAT_143212ce8, "ccEEJSSE003-Hollow.esl", "Shadowfoot Sanctum", "CSV1CC_5667", "CSV1CC_5752", "CSV1CC_5860", "CSV1CC_7360", "CSV1CC_7207", "CSV1CC_7280", "CSV1CC_27513", "CSV1CC_27515", "CSV1CC_27514");
    InitCreationClubEntry(DAT_143212d80, "ccPEWSSE002-ArmsOfChaos.esl", "Arms of Chaos", "CSV1CC_5691", "CSV1CC_5772", "CSV1CC_5844", "CSV1CC_7361", "CSV1CC_7208", "CSV1CC_7281", "CSV1CC_27517", "CSV1CC_27519", "CSV1CC_27518");
    InitCreationClubEntry(DAT_143212e18, "ccBGSSSE016-Umbra.esm", "Umbra", "CSV1CC_5654", "CSV1CC_5737", "CSV1CC_5826", "CSV1CC_7362", "CSV1CC_7209", "CSV1CC_7303", "CSV1CC_27507", "CSV1CC_27509", "CSV1CC_27508");
    InitCreationClubEntry(DAT_143212eb0, "ccEDHSSE002-SplKntSet.esl", "Spell Knight Armor", "CSV1CC_5657", "CSV1CC_5745", "CSV1CC_5839", "CSV1CC_7363", "CSV1CC_7211", "CSV1CC_7282", "CSV1CC_27510", "CSV1CC_27511", "CSV1CC_27512");
    InitCreationClubEntry(DAT_143212f48, "ccbgssse041-netchleather.esl", "Netch Leather Armor", "CSV1CC_5698", "CSV1CC_5783", "CSV1CC_5877", "CSV1CC_7365", "CSV1CC_7210", "CSV1CC_7283", "CSV1CC_27552", "CSV1CC_27553", "CSV1CC_27554");
    InitCreationClubEntry(DAT_143212fe0, "ccbgssse013-dawnfang.esl", "Dawnfang & Duskfang", "CSV1CC_5679", "CSV1CC_5756", "CSV1CC_5858", "CSV1CC_7364", "CSV1CC_7212", "CSV1CC_7284", "CSV1CC_27555", "CSV1CC_27556", "CSV1CC_27557");
    InitCreationClubEntry(DAT_143213078, "ccFFBSSE002-CrossbowPack.esl", "Expanded Crossbow Pack", "CSV1CC_5675", "CSV1CC_5765", "CSV1CC_5847", "CSV1CC_7366", "CSV1CC_7213", "CSV1CC_7285", "CSV1CC_27561", "CSV1CC_27562", "CSV1CC_27563");
    InitCreationClubEntry(DAT_143213110, "ccbgssse057-ba_stalhrim.esl", "Alternative Armors - Stalhrim Fur", "CSV1CC_5639", "CSV1CC_5715", "CSV1CC_5801", "CSV1CC_7367", "CSV1CC_7214", "CSV1CC_7286", "CSV1CC_27558", "CSV1CC_27559", "CSV1CC_27560");
    InitCreationClubEntry(DAT_1432131a8, "ccbgssse064-ba_elven.esl", "Alternative Armors - Elven Hunter", "CSV1CC_5636", "CSV1CC_5724", "CSV1CC_5807", "CSV1CC_7368", "CSV1CC_7215", "CSV1CC_7287", "CSV1CC_27564", "CSV1CC_27565", "CSV1CC_27566");
    InitCreationClubEntry(DAT_143213240, "ccbgssse062-ba_dwarvenmail.esl", "Alternative Armors - Dwarven Mail", "CSV1CC_5638", "CSV1CC_5719", "CSV1CC_5800", "CSV1CC_7369", "CSV1CC_7180", "CSV1CC_7288", "CSV1CC_27542", "CSV1CC_27543", "CSV1CC_27544");
    InitCreationClubEntry(DAT_1432132d8, "ccbgssse051-ba_daedricmail.esl", "Alternative Armors - Daedric Mail", "CSV1CC_5643", "CSV1CC_5727", "CSV1CC_5815", "CSV1CC_7370", "CSV1CC_7181", "CSV1CC_7289", "CSV1CC_27547", "CSV1CC_27549", "CSV1CC_27550");
    InitCreationClubEntry(DAT_143213370, "ccbgssse060-ba_dragonscale.esl", "Alternative Armors - Dragonscale", "CSV1CC_5635", "CSV1CC_5720", "CSV1CC_5766", "CSV1CC_7371", "CSV1CC_7216", "CSV1CC_7290", "CSV1CC_27545", "CSV1CC_27546", "CSV1CC_27548");
    InitCreationClubEntry(DAT_143213408, "ccBGSSSE020-GrayCowl.esl", "The Gray Cowl Returns!", "CSV1CC_5653", "CSV1CC_5748", "CSV1CC_5833", "CSV1CC_7372", "CSV1CC_7217", "CSV1CC_7291", "CSV1CC_27594", "CSV1CC_27595", "CSV1CC_27596");
    InitCreationClubEntry(DAT_1432134a0, "ccEEJSSE004-Hall.esl", "Hendhraheim", "CSV1CC_5683", "CSV1CC_5768", "CSV1CC_5842", "CSV1CC_7373", "CSV1CC_7218", "CSV1CC_7292", "CSV1CC_27590", "CSV1CC_27591", "CSV1CC_27593");
    InitCreationClubEntry(DAT_143213538, "ccBGSSSE031-AdvCyrus.esm", "Dead Man\'s Dread", "CSV1CC_5682", "CSV1CC_5762", "CSV1CC_5862", "CSV1CC_7374", "CSV1CC_7219", "CSV1CC_7293", "CSV1CC_27609", "CSV1CC_27608", "CSV1CC_27612");
    InitCreationClubEntry(DAT_1432135d0, "ccBGSSSE025-AdvDSGS.esm", "Golden Saints & Dark Seducers", "CSV1CC_5619", "CSV1CC_5754", "CSV1CC_5630", "CSV1CC_7375", "CSV1CC_7174", "CSV1CC_7294", "CSV1CC_27607", "CSV1CC_27610", "CSV1CC_27611");
    InitCreationClubEntry(DAT_143213668, "ccBGSSSE058-BA_Steel.esl", "Alternative Armors - Steel Soldier", "CSV1CC_5642", "CSV1CC_5725", "CSV1CC_5808", "CSV1CC_7376", "CSV1CC_7220", "CSV1CC_7295", "CSV1CC_27603", "CSV1CC_27602", "CSV1CC_27601");
    InitCreationClubEntry(DAT_143213700, "ccBGSSSE040-AdvObGobs.esl", "Goblins", "CSV1CC_5678", "CSV1CC_5767", "CSV1CC_5848", "CSV1CC_7377", "CSV1CC_7221", "CSV1CC_7296", "CSV1CC_27604", "CSV1CC_27605", "CSV1CC_27606");
    InitCreationClubEntry(DAT_143213798, "ccBGSSSE063-BA_Ebony.esl", "Alternative Armors - Ebony Plate", "CSV1CC_5634", "CSV1CC_5714", "CSV1CC_5803", "CSV1CC_7378", "CSV1CC_7222", "CSV1CC_7297", "CSV1CC_27599", "CSV1CC_27598", "CSV1CC_27600");
    InitCreationClubEntry(DAT_143213830, "ccBGSSSE005-Goldbrand.esl", "Goldbrand", "CSV1CC_5699", "CSV1CC_5787", "CSV1CC_5876", "CSV1CC_7379", "CSV1CC_7223", "CSV1CC_7298", "CSV1CC_27657", "CSV1CC_27659", "CSV1CC_27656");
    InitCreationClubEntry(DAT_1432138c8, "ccKRTSSE001_Altar.esl", "Bittercup, aka Hagraven Altar", "CSV1CC_5697", "CSV1CC_5785", "CSV1CC_5875", "CSV1CC_7380", "CSV1CC_7224", "CSV1CC_7299", "CSV1CC_27654", "CSV1CC_27655", "CSV1CC_27658");
    InitCreationClubEntry(DAT_143213960, "ccBGSSSE056-BA_Silver.esl", "Alternative Armors - Silver", "CSV1CC_5669", "CSV1CC_5761", "CSV1CC_5846", "CSV1CC_7381", "CSV1CC_7225", "CSV1CC_7300", "CSV1CC_27642", "CSV1CC_27644", "CSV1CC_27645");
    InitCreationClubEntry(DAT_1432139f8, "ccBGSSSE050-BA_Daedric.esl", "Alternative Armors - Daedric Plate", "CSV1CC_5652", "CSV1CC_5750", "CSV1CC_5830", "CSV1CC_7382", "CSV1CC_7226", "CSV1CC_7301", "CSV1CC_27638", "CSV1CC_49022", "CSV1CC_27639");
    InitCreationClubEntry(DAT_143213a90, "ccBGSSSE011-HrsArmrElvn.esl", "Horse Armor - Elven", "CSV1CC_5625", "CSV1CC_5706", "CSV1CC_5722", "CSV1CC_7326", "CSV1CC_7175", "CSV1CC_7302", "CSV1CC_27633", "CSV1CC_27635", "CSV1CC_27636");
    InitCreationClubEntry(DAT_143213b28, "ccBGSSSE012-HrsArmrStl.esl", "Horse Armor - Steel", "CSV1CC_5624", "CSV1CC_5707", "CSV1CC_5721", "CSV1CC_7325", "CSV1CC_7228", "CSV1CC_7304", "CSV1CC_27640", "CSV1CC_27641", "CSV1CC_27643");
    InitCreationClubEntry(DAT_143213bc0, "ccVSVSSE003-NecroArts.esl", "Necromancer Grimoire, aka Necromantic Arts", "CSV1CC_5658", "CSV1CC_5755", "CSV1CC_5852", "CSV1CC_7383", "CSV1CC_7229", "CSV1CC_7305", "CSV1CC_27648", "CSV1CC_27649", "CSV1CC_27650");
    InitCreationClubEntry(DAT_143213c58, "ccRMSSSE001-NecroHouse.esl", "Gallows Hall", "CSV1CC_5702", "CSV1CC_5789", "CSV1CC_5878", "CSV1CC_7384", "CSV1CC_7230", "CSV1CC_7306", "CSV1CC_27651", "CSV1CC_27652", "CSV1CC_27653");
    InitCreationClubEntry(DAT_143213cf0, "ccbgssse052-ba_iron.esl", "Alternative Armors - Iron", "CSV1CC_5686", "CSV1CC_5775", "CSV1CC_5859", "CSV1CC_7385", "CSV1CC_7231", "CSV1CC_7307", "CSV1CC_27681", "CSV1CC_27682", "CSV1CC_27686");
    InitCreationClubEntry(DAT_143213d88, "ccbgssse054-ba_orcish.esl", " Alternative Armors - Orcish Plate", "CSV1CC_5693", "CSV1CC_5781", "CSV1CC_5873", "CSV1CC_7386", "CSV1CC_7232", "CSV1CC_7308", "CSV1CC_26639", "CSV1CC_26637", "CSV1CC_26638");
    InitCreationClubEntry(DAT_143213e20, "ccbgssse055-ba_orcishscaled.esl", "Alternative Armors - Orcish Scaled", "CSV1CC_5701", "CSV1CC_5790", "CSV1CC_5881", "CSV1CC_7387", "CSV1CC_7233", "CSV1CC_7309", "CSV1CC_26641", "CSV1CC_26640", "CSV1CC_26642");
    InitCreationClubEntry(DAT_143213eb8, "ccbgssse053-ba_leather.esl", "Alternative Armors - Leather", "CSV1CC_5685", "CSV1CC_5774", "CSV1CC_5854", "CSV1CC_7388", "CSV1CC_7235", "CSV1CC_7310", "CSV1CC_27689", "CSV1CC_27690", "CSV1CC_27692");
    InitCreationClubEntry(DAT_143213f50, "ccbgssse061-ba_dwarven.esl", "Alternative Armors - Dwarven Plate", "CSV1CC_5687", "CSV1CC_5779", "CSV1CC_5868", "CSV1CC_7328", "CSV1CC_7234", "CSV1CC_7311", "CSV1CC_27713", "CSV1CC_27714", "CSV1CC_27715");
    InitCreationClubEntry(DAT_143213fe8, "ccbgssse059-ba_dragonplate.esl", "Alternative Armors - Dragon Plate", "CSV1CC_5690", "CSV1CC_5777", "CSV1CC_5865", "CSV1CC_7389", "CSV1CC_7236", "CSV1CC_7312", "CSV1CC_27709", "CSV1CC_27711", "CSV1CC_27712");
    InitCreationClubEntry(DAT_143214080, "ccBGSSSE001-Fish.esm", "Fishing", "CSV1CC_5615", "CSV1CC_5794", "CSV1CC_5631", "CSV1CC_7390", "CSV1CC_7237", "CSV1CC_7313", "CSV1CC_27746", "CSV1CC_27747", "CSV1CC_27749");
    InitCreationClubEntry(DAT_143214118, "ccASVSSE001-almsivi.esm", "Ghosts of the Tribunal", "CSV1CC_5696", "CSV1CC_5786", "CSV1CC_5874", "CSV1CC_7391", "CSV1CC_7238", "CSV1CC_7314", "CSV1CC_27694", "CSV1CC_27695", "CSV1CC_27696");
    InitCreationClubEntry(DAT_1432141b0, "ccbgssse067-daedinv.esm", "The Cause", "CSV1CC_5692", "CSV1CC_5782", "CSV1CC_5869", "CSV1CC_7392", "CSV1CC_7239", "CSV1CC_7315", "CSV1CC_27758", "CSV1CC_27759", "CSV1CC_27762");
    InitCreationClubEntry(DAT_143214248, "cccbhsse001-gaunt.esl", "Fearsome Fists", "CSV1CC_5672", "CSV1CC_5769", "CSV1CC_5861", "CSV1CC_7393", "CSV1CC_7240", "CSV1CC_7316", "CSV1CC_27698", "CSV1CC_27697", "CSV1CC_27699");
    InitCreationClubEntry(DAT_1432142e0, "ccVSVSSE004-BeAFarmer.esl", "Farming", "CSV1CC_5676", "CSV1CC_5771", "CSV1CC_5864", "CSV1CC_7394", "CSV1CC_7242", "CSV1CC_7317", "CSV1CC_27748", "CSV1CC_51082", "CSV1CC_27752");
    InitCreationClubEntry(DAT_143214378, "ccBGSSSE068-Bloodfall.esl", "Headman\'s Cleaver", "CSV1CC_5688", "CSV1CC_5773", "CSV1CC_5851", "CSV1CC_7330", "CSV1CC_7241", "CSV1CC_7318", "CSV1CC_27716", "CSV1CC_50368", "CSV1CC_27717");
    InitCreationClubEntry(DAT_143214410, "ccBGSSSE069-Contest.esl", "The Contest", "CSV1CC_5695", "CSV1CC_5780", "CSV1CC_5872", "CSV1CC_7395", "CSV1CC_7243", "CSV1CC_7319", "CSV1CC_27718", "CSV1CC_27720", "CSV1CC_27719");
    InitCreationClubEntry(DAT_1432144a8, "ccBGSSSE066-Staves.esl", "Staves", "CSV1CC_5704", "CSV1CC_5792", "CSV1CC_5882", "CSV1CC_7396", "CSV1CC_7244", "CSV1CC_7320", "CSV1CC_27676", "CSV1CC_27677", "CSV1CC_27678");
    InitCreationClubEntry(DAT_143214540, "ccEDHSSE003-Redguard.esl", "Redguard Elite Armaments", "CSV1CC_5700", "CSV1CC_5788", "CSV1CC_5879", "CSV1CC_7397", "CSV1CC_7245", "CSV1CC_7321", "CSV1CC_27952", "CSV1CC_27954", "CSV1CC_27955");
    InitCreationClubEntry(DAT_1432145d8, "ccEEJSSE005-Cave.esm", "Bloodchill Manor", "CSV1CC_5694", "CSV1CC_5784", "CSV1CC_5871", "CSV1CC_7398", "CSV1CC_7246", "CSV1CC_7322", "CSV1CC_27958", "CSV1CC_27959", "CSV1CC_27962");
    InitCreationClubEntry(DAT_143214670, "ccAFDSSE001-DweSanctuary.esm", "Nchuanthumz : Dwarven Home", "CSV1CC_5703", "CSV1CC_5791", "CSV1CC_5880", "CSV1CC_7399", "CSV1CC_7247", "CSV1CC_7323", "CSV1CC_27750", "CSV1CC_27751", "CSV1CC_27753");
    InitCreationClubEntry(DAT_143214708, "ccBGSSSE038-BowofShadows.esl", "Bow of Shadows", "CSV1CC_5689", "CSV1CC_5778", "CSV1CC_5857", "CSV1CC_7400", "CSV1CC_7248", "CSV1CC_7324", "CSV1CC_27679", "CSV1CC_27680", "CSV1CC_27683");
    crt_atexit(dtor_141792af0);
}
