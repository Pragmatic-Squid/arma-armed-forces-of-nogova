class CfgPatches {
	class afn_weapons {
		units[] = {"afn_test_rifleman", "afn_test_rifleman_eo", "afn_test_rifleman_eo_mag"};
		weapons[] = {"afn_beryl_ld", "afn_beryl_eo", "afn_beryl_eo_magnifier"};

		requiredVersion = 1.14;
		requiredAddons[] = {"CAWeapons", "CAWeapons3", "vilas_pwp", "afn_infantry"};
	};
};

class CfgWeapons {
	class vil_beryl_cwl;
	class vil_beryl_eo;
	class aks74;

	class afn_beryl_ld : vil_beryl_cwl {
		displayName = "Beryl Wz. 96 with LD-4";
		model = "\\afn_weapons\\beryl_ld.p3d";
		distanceZoomMin = 100;
		distanceZoomMax = 100;
		opticsZoomMin = 0.074;
		opticsZoomMax = 0.074;
	};

	class afn_beryl_eo : vil_beryl_eo {
		displayName = "Beryl Wz. 96 with EOTech 552";
		model = "\\afn_weapons\\beryl_eo.p3d";
	};

	class afn_beryl_eo_magnifier : afn_beryl_ld {
		displayName = "Beryl Wz. 96 with EOTech 552 and magnifier";
		model = "\\afn_weapons\\beryl_eo_magnifier.p3d";
	};

	class afn_aks74_kobra : aks74 {
		displayName = "AKS-74 with Kobra";
		model = "\\afn_weapons\\aks74_kobra.p3d";
	};
};

class CfgModels {
	class VILAS_PL_Weapon;
	class Weapon;

	class beryl_ld : VILAS_PL_Weapon {};
	class beryl_eo : VILAS_PL_Weapon {};
	class beryl_eo_magnifier : VILAS_PL_Weapon {};

	class aks74_kobra : Weapon {};
};

class CfgVehicles {
	class AFN_LF_Rifleman;

	class afn_test_rifleman : AFN_LF_Rifleman {
		displayName = "Test Rifleman";

		weapons[] = {"afn_aks74_kobra"};
		magazines[] = {"vil_30Rnd_556x45_BER"};
	};

	class afn_test_rifleman_eo : AFN_LF_Rifleman {
		displayName = "Test Rifleman EOTech";

		weapons[] = {"afn_beryl_eo"};
		magazines[] = {"vil_30Rnd_556x45_BER"};
	};

	class afn_test_rifleman_eo_mag : AFN_LF_Rifleman {
		displayName = "Test Rifleman EOTech Magnifier";

		weapons[] = {"afn_beryl_eo_magnifier"};
		magazines[] = {"vil_30Rnd_556x45_BER"};
	};
};