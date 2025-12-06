class CfgPatches
{
	class ON_MK18Mjolnir_Compensator
	{
		units[]=
		{};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[]=
		{
			"DZ_Data",
			"DZ_Weapons_Muzzles"
		};
	};
};
class cfgVehicles
{
	class ItemSuppressor;
	class ON_MK18Mjolnir_Compensator_Base: ItemSuppressor
	{
		scope=0;
		displayName="MK18 Mjölnir muzzle";
		descriptionShort="This muzzle attachment can be attached to MK18 Mjölnir.";
		model="MK18_Mjolnir\Attachments\Muzzle\Compensator.p3d";
		debug_ItemCategory=3;
		soundIndex=0;
		rotationFlags=17;
		reversed=0;
		weight=150;
		itemSize[]={1,1};
		itemModelLength=0.089000002;
		barrelArmor=39.063;
		lootTag[]=
		{
			"Hunting"
		};
		lootCategory="Attachments";
		inventorySlot[]=
		{
			"weaponMuzzle"
		};
		recoilModifier[]={0.88999999,0.88999999,0.88999999};
		swayModifier[]={0.86000001,0.86000001,0.86000001};
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=40;
					healthLevels[]=
					{
						
						{
							1,
							
							{
								"MK18_Mjolnir\Attachments\Muzzle\data\muzzle.rvmat"
							}
						},
						
						{
							0.69999999,
							
							{
								"MK18_Mjolnir\Attachments\Muzzle\data\muzzle.rvmat"
							}
						},
						
						{
							0.5,
							
							{
								"MK18_Mjolnir\Attachments\Muzzle\data\muzzle_damage.rvmat"
							}
						},
						
						{
							0.30000001,
							
							{
								"MK18_Mjolnir\Attachments\Muzzle\data\muzzle_damage.rvmat"
							}
						},
						
						{
							0,
							
							{
								"MK18_Mjolnir\Attachments\Muzzle\data\muzzle_destruct.rvmat"
							}
						}
					};
				};
			};
		};
		class InventorySlotsOffsets
		{
			class Hands
			{
				position[]={0,-0.039999999,0};
				orientation[]={0,0,0};
			};
		};
		class Particles
		{
			class OnFire
			{
				class MuzzleFlash
				{
					overrideParticle="weapon_shot_akm_01";
					illuminateWorld=1;
					positionOffset[]={0,-0.050000001,0};
				};
			};
		};
		soundImpactType="metal";
	};
	class ON_MK18Mjolnir_Compensator: ON_MK18Mjolnir_Compensator_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"MK18_Mjolnir\Attachments\Muzzle\data\muzzle_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"MK18_Mjolnir\Attachments\Muzzle\data\muzzle.rvmat"
		};
	};
};
class CfgSlots
{
	class Slot_sup
	{
		name="Compensator";
		displayName="test Compensator";
		ghostIcon="supressor";
	};
};
class CfgNonAIVehicles
{
	class ProxyAttachment;
	class ProxyCompensator: ProxyAttachment
	{
		scope=0;
		inventorySlot="weaponMuzzle";
		model="MK18_Mjolnir\Attachments\Muzzle\Compensator.p3d";
	};
};
