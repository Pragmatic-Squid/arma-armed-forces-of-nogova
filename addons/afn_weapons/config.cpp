class CfgPatches {	
	class afn_weapons {		
		units[] = {"afn_test_rifleman", "afn_test_rifleman_eo"};
		weapons[] = {"afn_beryl_cwl, afn_beryl_eo"};		
		
		requiredVersion = 1.14;
		requiredAddons[] = {"CAWeapons","CAWeapons3", "vilas_pwp", "afn_infantry"};
	};
};

class CfgWeapons {
	class vil_beryl_cwl;
	class vil_beryl_eo;
	
	class afn_beryl_cwl : vil_beryl_cwl {
		model = "\afn_weapons\vil_beryl_cwl.p3d";
		distanceZoomMin=100;
		distanceZoomMax=100;
		opticsZoomMin=0.074;
		opticsZoomMax=0.074;
	};
	
	class afn_beryl_eo : vil_beryl_eo {
			model = "\afn_weapons\vil_beryl_eo.p3d";
	};
};

class CfgVehicles {
	class AFN_LF_Rifleman;
	
	class afn_test_rifleman : AFN_LF_Rifleman {
		displayName = "Test Rifleman";
		
		weapons[] = {"afn_beryl_cwl"};
		magazines[] = {"vil_30Rnd_556x45_BER"};
	};
	
	class afn_test_rifleman_eo : AFN_LF_Rifleman {
		displayName = "Test Rifleman EOTech";
		
		weapons[] = {"afn_beryl_eo"};
		magazines[] = {"vil_30Rnd_556x45_BER"};
	};
};