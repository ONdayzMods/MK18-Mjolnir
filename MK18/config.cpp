class CfgPatches
{
	class KF_MK18
	{
		units[]={};
		weapons[]=
		{
			"KF_MK18"
		};
		requiredVersion=0.1;
		requiredAddons[]=
		{
			"DZ_Data",
			"DZ_Weapons_Firearms",
			"DZ_Weapons_Ammunition",
			"DZ_Weapons_Magazines",
			"DZ_Weapons_Muzzles",
			"DZ_Weapons_Optics"
		};
		magazines[]=
		{
			"ON_MK18Mjolnir_Mag"
		};
		ammo[]={};
	};
};
class Mode_Safe;
class Mode_SemiAuto;
class cfgWeapons
{
	class Rifle_Base;
	class ON_MK18Mjolnir_Base: Rifle_Base
	{
		scope=0;
		absorbency=0.1;
		descriptionShort="The MK18 Mjölnir is a semi-automatic designated marksman rifle chambered in .338 Lapua Magnum, engineered for precision fire at extended ranges. Built on a reinforced platform, it delivers superior ballistic performance, rapid target re-engagement, and high terminal effect on impact. Designed for operators who require long-range dominance and battlefield control, the MK18 Mjölnir is a mission-ready asset with uncompromising lethality.";
		model="MK18_Mjolnir\MK18\MK18.p3d";
		magazines[]=
		{
			"ON_MK18Mjolnir_Mag"
		};
		itemSize[]={9,2};
		weight=8500;
		repairableWithKits[]={5,1};
		repairCosts[]={30,25};
		PPDOFProperties[]={0,0,0,0,0,0};
		dexterity=3;
		discreteDistance[]={25,50,100,200,300,400,500};
		chamberSize=1;
		chamberableFrom[]=
		{
			"ON_Ammo_338LM"
		};
		attachments[]=
		{
			"weaponButtstockM4",
			"weaponMuzzle",
			"weaponOpticsHunting",
			"weaponWrap"
		};
		simpleHiddenSelections[]=
		{
			"hide_barrel"
		};
		Action="M4";
		recoilModifier[]={1.4,1.4,1.4};
		swayModifier[]={1.1,1.1,1.1};
		modes[]=
		{
			"SemiAuto"
		};
		hiddenSelections[]=
		{
			"camo",
			"camo2",
			"camo3",
			"camo4",
			"camo5"
		};
		hiddenSelectionsMaterials[]=
		{
			"MK18_Mjolnir\MK18\data\camo.rvmat",
			"MK18_Mjolnir\MK18\data\camo2.rvmat",
			"MK18_Mjolnir\MK18\data\camo3.rvmat",
			"MK18_Mjolnir\MK18\data\camo4.rvmat",
			"MK18_Mjolnir\MK18\data\camo5.rvmat",
			"MK18_Mjolnir\MK18\data\camo6.rvmat",
			"MK18_Mjolnir\MK18\data\camo7.rvmat"
		};
		class SemiAuto: Mode_SemiAuto
		{
			soundSetShot[]=
			{
				"MK18_Shot_SoundSet",
				"MK18_Tail_SoundSet",
				"MK18_InteriorTail_SoundSet"
			};
			soundSetShotExt[]=
			{
				
				{
					"MK18_silencer_SoundSet",
					"MK18_silencerInteriorTail_SoundSet"
				},
				
				{
					"MK18_silencerHomeMade_SoundSet"
				}
			};
			envShootingDecrease=0.80000001;
			envShootingDecreaseExt[]={0.050000001,0.050000001};
			reloadTime=0.12;
			recoil="recoil_sks";
			recoilProne="recoil_sks_prone";
			dispersion=0.0020000001;
			magazineSlot="magazine";
		};
		class Particles
		{
			class OnFire
			{
				class SmokeCloud
				{
					overrideParticle="weapon_shot_winded_smoke";
				};
				class MuzzleFlash
				{
					overrideParticle="weapon_shot_ump45_01";
					ignoreIfSuppressed=1;
					illuminateWorld=1;
				};
				class ChamberSmoke
				{
					overrideParticle="weapon_shot_chamber_smoke";
					overridePoint="Nabojnicestart";
					overrideDirectionPoint="Nabojniceend";
				};
				class ChamberSmokeRaise
				{
					overrideParticle="weapon_shot_chamber_smoke_raise";
					overridePoint="Nabojnicestart";
				};
			};
			class OnOverheating
			{
				maxOverheatingValue=30;
				shotsToStartOverheating=10;
				overheatingDecayInterval=1;
				class SmokingBarrel
				{
					overrideParticle="smoking_barrel_small";
					positionOffset[]={0.1,0,0};
					onlyWithinHealthLabel[]={0,1};
				};
				class SmokingBarrelDamaged
				{
					overrideParticle="smoking_barrel";
					positionOffset[]={0.1,0,0};
					onlyWithinHealthLabel[]={2,4};
				};
				class SmokingBarrelBadlyDamaged
				{
					overridePoint="Nabojnicestart";
					overrideParticle="smoking_barrel_small";
					onlyWithinHealthLabel[]={3,4};
				};
			};
		};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=1000;
					healthLevels[]=
					{
						
						{
							1.01,
							
							{
								"MK18_Mjolnir\MK18\data\camo.rvmat",
								"MK18_Mjolnir\MK18\data\camo2.rvmat",
								"MK18_Mjolnir\MK18\data\camo3.rvmat",
								"MK18_Mjolnir\MK18\data\camo4.rvmat",
								"MK18_Mjolnir\MK18\data\camo5.rvmat"
							}
						},
						
						{
							0.69999999,
							
							{
								"MK18_Mjolnir\MK18\data\camo.rvmat",
								"MK18_Mjolnir\MK18\data\camo2.rvmat",
								"MK18_Mjolnir\MK18\data\camo3.rvmat",
								"MK18_Mjolnir\MK18\data\camo4.rvmat",
								"MK18_Mjolnir\MK18\data\camo5.rvmat"
							}
						},
						
						{
							0.5,
							
							{
								"MK18_Mjolnir\MK18\data\camo.rvmat",
								"MK18_Mjolnir\MK18\data\camo2_damage.rvmat",
								"MK18_Mjolnir\MK18\data\camo3_damage.rvmat",
								"MK18_Mjolnir\MK18\data\camo4_damage.rvmat",
								"MK18_Mjolnir\MK18\data\camo5_damage.rvmat"
							}
						},
						
						{
							0.30000001,
							
							{
								"MK18_Mjolnir\MK18\data\camo_damage.rvmat",
								"MK18_Mjolnir\MK18\data\camo2_damage.rvmat",
								"MK18_Mjolnir\MK18\data\camo3_damage.rvmat",
								"MK18_Mjolnir\MK18\data\camo4_damage.rvmat",
								"MK18_Mjolnir\MK18\data\camo5_damage.rvmat"
							}
						},
						
						{
							0.0099999998,
							
							{
								"MK18_Mjolnir\MK18\data\camo_destruct.rvmat",
								"MK18_Mjolnir\MK18\data\camo2_destruct.rvmat",
								"MK18_Mjolnir\MK18\data\camo3_destruct.rvmat",
								"MK18_Mjolnir\MK18\data\camo4_destruct.rvmat",
								"MK18_Mjolnir\MK18\data\camo5_destruct.rvmat"
							}
						}
					};
				};
			};
		};
	};
	class ON_MK18_Mjolnir: ON_MK18Mjolnir_Base
	{
		scope=2;
		displayName="MK18 Mjölnir";
		hiddenSelections[]=
		{
			"camo",
			"camo2",
			"camo3",
			"camo4",
			"camo5"
		};
		hiddenSelectionsMaterials[]=
		{
			"MK18_Mjolnir\MK18\data\camo.rvmat",
			"MK18_Mjolnir\MK18\data\camo2.rvmat",
			"MK18_Mjolnir\MK18\data\camo3.rvmat",
			"MK18_Mjolnir\MK18\data\camo4.rvmat",
			"MK18_Mjolnir\MK18\data\camo5.rvmat"
		};
		hiddenSelectionsTextures[]=
		{
			"MK18_Mjolnir\MK18\data\camo_co.paa",
			"MK18_Mjolnir\MK18\data\camo2_co.paa",
			"MK18_Mjolnir\MK18\data\camo3_co.paa",
			"MK18_Mjolnir\MK18\data\camo4_co.paa",
			"MK18_Mjolnir\MK18\data\camo5_co.paa"
		};
	};
};
class CfgMagazines
{
	class Magazine_Base;
	class ON_MK18Mjolnir_Mag: Magazine_Base
	{
		scope=2;
		displayName="MK18 Mjölnir Mag";
		descriptionShort="A reinforced 10-round magazine designed for the MK18 Mjölnir chambered in .338 Lapua Magnum. Built to handle high-pressure precision cartridges, it ensures reliable feeding, consistent performance, and sustained long-range engagement capability.";
		model="MK18_Mjolnir\MK18\mag.p3d";
		weight=230;
		itemSize[]={2,2};
		count=10;
		ammo="ON_Bullet_338LM";
		ammoItems[]=
		{
			"ON_Ammo_338LM"
		};
		isMeleeWeapon=0;
		tracersEvery=0;
	};
};
class CfgNonAIVehicles
{
	class ProxyAttachment;
	class Proxymag: ProxyAttachment
	{
		scope=2;
		inventorySlot="magazine";
		model="MK18_Mjolnir\MK18\mag.p3d";
	};
};
