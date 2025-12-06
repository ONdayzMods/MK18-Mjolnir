class CfgPatches
{
	class ON_Buttstock_MK18Mjolnir
	{
		units[]=
		{
			"ON_Buttstock_MK18Mjolnir"
		};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[]=
		{
			"DZ_Data",
			"DZ_Weapons_Supports"
		};
		magazines[]={};
	};
};
class cfgVehicles
{
	class Inventory_Base;
	class ON_Buttstock_MK18M_Base: Inventory_Base
	{
		scope=0;
		displayName="Mk18 Mjölnir Buttstock";
		descriptionShort="This buttstock can be used with the Mk18 Mjölnir.";
		model="MK18_Mjolnir\Attachments\Butstock\ON_Buttstock_MK18Mjolnir.p3d";
		swayModifier[]={0.77999997,0.77999997,0.77999997};
		recoilModifier[]={0.80000001,0.80000001,0.80000001};
		hasRailFunctionality=1;
		itemSize[]={2,1};
		inventorySlot[]=
		{
			"weaponButtstockM4"
		};
		hiddenSelections[]=
		{
			"zbytek"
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
							1,
							
							{
								"MK18_Mjolnir\Attachments\Butstock\data\stock.rvmat"
							}
						},
						
						{
							0.69999999,
							
							{
								"MK18_Mjolnir\Attachments\Butstock\data\stock.rvmat"
							}
						},
						
						{
							0.5,
							
							{
								"MK18_Mjolnir\Attachments\Butstock\data\stock_damage.rvmat"
							}
						},
						
						{
							0.30000001,
							
							{
								"MK18_Mjolnir\Attachments\Butstock\data\stock_damage.rvmat"
							}
						},
						
						{
							0,
							
							{
								"MK18_Mjolnir\Attachments\Butstock\data\stock_destruct.rvmat"
							}
						}
					};
				};
			};
		};
	};
	class ON_Buttstock_MK18Mjolnir: ON_Buttstock_MK18M_Base
	{
		scope=2;
		hiddenSelectionsTextures[]=
		{
			"MK18_Mjolnir\Attachments\Butstock\data\stock_co.paa"
		};
		hiddenSelectionsMaterials[]=
		{
			"MK18_Mjolnir\Attachments\Butstock\data\stock.rvmat"
		};
	};
};
class CfgNonAIVehicles
{
	class ProxyAttachment;
	class ProxyON_Buttstock_MK18Mjolnir: ProxyAttachment
	{
		scope=0;
		inventorySlot[]=
		{
			"weaponButtstockM4"
		};
		model="MK18_Mjolnir\Attachments\Butstock\ON_Buttstock_MK18Mjolnir.p3d";
	};
};
